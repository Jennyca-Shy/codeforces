// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <climits>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vii = vector<vector<int>>;
using kein_struct = vector<vector<pair<int,int>>>;
using pii = pair<int,int>;

#define f first
#define s second

int INF = INT_MAX;

int cnt_divs(int x, int r) {
    int cnt = 0;
    while((x % r) == 0) {
        x /= r;
        cnt++;
    }
    return cnt;
}

void reconstr(int n, vector<vector<pii>> prev) {
    string out = "";
    int i = n-1, j = n-1;

    while(i >= 0 && j >= 0) {
        int to_i = prev[i][j].f;
        int to_j = prev[i][j].s;
        if(to_i < 0 || to_j < 0 ){
            break;
        }

        if(to_i < i) {
            out.push_back('D');
        } else {
            out.push_back('R');
        }
        i = to_i;
        j = to_j;
    }
    
    cout << out << "\n";
}

int main() {
	int n; cin >> n;

    vector<vector<pii>> grid(n,vector<pii>(n));
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            int aa; cin >> aa;
            grid[i][j]={cnt_divs(aa,2),cnt_divs(aa,5)};
        }
    }

    // vector<vector<pair<int,int>>>

    // 2, 5

    kein_struct dp5(n,vector<pair<int,int>>(n,{INF,INF}));
    vector<vector<pii>> prev5(n, vector<pii>(n, {-1, -1}));
    kein_struct dp2(n,vector<pair<int,int>>(n,{INF,INF}));
    vector<vector<pii>> prev2(n, vector<pii>(n, {-1, -1}));

    dp2[0][0] = {grid[0][0].f, grid[0][0].s};
    dp5[0][0] = {grid[0][0].s, grid[0][0].f};

    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            if(i == j && i == 0) continue;

            if(i > 0) {
                if (dp2[i][j] > dp2[i-1][j]) {
                    prev2[i][j]={i-1,j};
                    dp2[i][j] = min(dp2[i][j], dp2[i-1][j]);
                }
                // dp2[i][j] = min(dp2[i][j], dp2[i-1][j]);
                if (dp5[i][j] > dp5[i-1][j]) {
                    prev5[i][j]={i-1,j};
                    dp5[i][j] = min(dp5[i][j], dp5[i-1][j]);
                }
            }
            if (j>0) {
                if (dp2[i][j] > dp2[i][j-1]) {
                    prev2[i][j]={i,j-1};
                    dp2[i][j] = min(dp2[i][j], dp2[i][j-1]);
                }
                if (dp5[i][j] > dp5[i][j-1]) {
                    prev5[i][j]={i,j-1};
                    dp5[i][j] = min(dp5[i][j], dp5[i][j-1]);
                }
            }
            
            dp2[i][j].f += grid[i][j].f;
            dp2[i][j].s += grid[i][j].s;
            dp5[i][j].s += grid[i][j].f;
            dp5[i][j].f += grid[i][j].s;
        }
    }

    int x1 = min(dp2[n-1][n-1].f, dp2[n-1][n-1].s);
    int x2 = min(dp5[n-1][n-1].f, dp5[n-1][n-1].s);
    
    if(x1 < x2) {
        // dp2
        cout << x1 << "\n"; 

        reconstr(n, prev2);
    } else {
        // dp5
        cout << x2 << "\n";
        reconstr(n, prev5);
    }
    
    return 0;
}
