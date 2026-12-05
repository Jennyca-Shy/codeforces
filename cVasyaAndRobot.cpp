#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, l, r, q_l, q_r; cin >> n >> l >> r >> q_l >> q_r;
    vector<int> w(n);
    for(int i=0; i<n; i++) cin >> w[i];

    vector<vector<int>> dp(2, vector<int> (n, 0));
    dp[0][0] = w[0]*l;
    dp[1][0] = w[0]*r;

    cout << dp[0][0] << ", " << dp[1][0] << "\n";

    for(int i=1; i<n; i++){
        dp[0][i] = min(dp[0][i-1]+w[i]*l+q_l, dp[1][i-1]+w[i]*r);
        dp[1][i] = min(dp[0][i-1]+w[i]*l, dp[1][i-1]+w[i]*r+q_r);

        cout << dp[0][i] << ", " << dp[1][i] << "\n";
    }

    cout << min(dp[0][n-1], dp[1][n-1]);

    return 0;
}