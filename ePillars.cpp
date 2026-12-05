#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
#include <ranges>
#include <bit>

using namespace std;

#define int long long

using ll = long long;
using ld = long double;
using pii = pair<int,int>;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vi>;
using vpii = vector<pii>;

#define f first
#define s second
#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define rep(i, b) for(int i = 0; i < b; i++)
#define pb push_back
#define rz resize

vector<pair<ll,int>> seg;
int zp;

void update(ll pos, ll val, int idx){
    pos += zp;
    seg[pos] = {val, idx};
    pos >>= 1;

    while(pos > 0) {
        seg[pos] = max(seg[pos<<1], seg[pos<<1|1]);
        pos >>= 1;
    }
}

pii query(int l, int r) {
    l+=zp;
    r+=zp;

    pair<ll, int> mx = {-1,0};

    while(l < r) {
        if(l&1) {   
            mx = max(seg[l], mx);
            l++;
        }
        if(!(r&1)) {
            mx = max(seg[r], mx);
        }
        l >>= 1;
        r >>= 1;
    }

    if(l == r) {
        mx = max(mx, seg[r]);
    }

    return mx;
}

void solve() {
    int n, d; cin >> n >> d;
    vi a(n);
    vpii b(n);
    vi where(n);
    
    zp = bit_ceil((unsigned int) n);
    
    seg.resize(zp<<1, {0,-1});
    
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = {a[i], i};
    }

    sort(all(b));
    for(int i = 0; i < n; i++) where[b[i].s] = i;

    vi dp(n, -1);

    for(int i = 0; i < n; i++) {
        // erste element <= a[i] - d
        // 0 - it
        int it = upper_bound(b.begin(), b.end(), make_pair(a[i] - d, n)) - b.begin();
        --it;
        // erstes element >= a[i] + d
        // it2 - ende
        
        int it2 = lower_bound(b.begin(), b.end(), make_pair(a[i] + d, 0)) - b.begin();
        // --it2;
        

        ll mxx = 0;

        if(it >= 0){
            pair<ll, int> x1 = query(0, it);
            // x1.s -= zp;

            if(x1.f > 0) {
                dp[i] = x1.s;
            }
            mxx = max(mxx, x1.f);
        }
        if(it2 < n){
            pair<ll, int> x2 = query(it2, n-1);
            // x2.s -= zp;
            
            if(x2.f > mxx) {
                dp[i] = x2.s;
            }
            mxx = max(mxx, x2.f);
        }

        update(where[i], mxx+1, i);
    }

    int start = 0;
    for(int i = 1; i < n; i++) {
        if(seg[i+zp] > seg[zp+start]) {
            start = i;
        }
    }
    start = b[start].s;

    vi out;
    while(start >= 0) {
        out.pb(start);
        start = dp[start];
    }

    cout << sz(out) << "\n";
    for(int i : out | views::reverse) {
        cout << i+1 << " ";
    }
    cout << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while(t--){
        solve();
    }

    return 0;
}