#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> par(n);
        for(int i=0; i<n; i++){
            cin >> par[i];
        }

        vector<int> dp(n);
        dp[0] = par[0];
        dp[1] = max(dp[0], par[1]);
        for(int i=2; i<n; i++){
            int now = par[i];
            if(now < dp[i-1]){
                dp[i] = dp[i-1];
            }else if(now > dp[i-1] && dp[i-2] > dp[i-1]){
                dp[i] = dp[i-2]+now;
            }else{
                dp[i] = dp[i-1]+now;
            }
        }
        cout << dp[n-1] << endl;
    }

    return 0;
}