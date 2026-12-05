// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first

void solve() {
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];

    sort(a.rbegin(), a.rend());

    if(a[n-1] != 0) {
        cout << 0 << "\n";
        return;
    }

    vector<pair<int,int>> b;
    
    b.push_back({a[0], 1});
    for(int i = 1; i < n; i++) {
        if(b.back().first == a[i]) {
            b.back().second++;
        } else {
            b.push_back({a[i], 1});
        }
    }

    int m = (int)b.size();

    int cur_mx = 0;
    int idx = m-1;
    
    for(int i = m-2; i >= 0; i--) {
        if(b[i].f > cur_mx + 1) {
            idx = i;
            break;
        }
        cur_mx++;
    }

    // current cur MEX
    vector<vector<int>> dp(m+1, vector<int>(m+1, INT_MAX));
    dp[idx][idx] = 0;

    int mn = INT_MAX;
    cout << cur_mx << " ";

    for(int i = idx; i < m; i++) {
        for(int j = idx; j <= i; j++) { 
            if(dp[i][j] == INT_MAX) continue;
            int cnt = b[i].s * (b[j].f+1);
            dp[i+1][j+1] = min(dp[i+1][j+1], dp[i][j] + cnt);
            if(b[j+1].f == 0) {
                mn = min(mn, dp[i+1][j+1]);
            }
        }
    }

    cout << mn << "\n";
}

int main() {
	int t; cin >> t;
    while(t--) {
        solve();
    }
}
