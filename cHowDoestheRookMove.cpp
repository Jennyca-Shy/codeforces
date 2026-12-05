#include <iostream>
#include <map>
#include <vector>
#include <set>
using namespace std;

int main(){
    long long t; cin >> t;
    long long MOD = 1e9+7;

    while(t--){
        long long n, k; cin >> n >> k;
        set<long long> rows;

        for(long long i=0; i<k; i++){
            long long a, b; cin >> a >> b;

            rows.insert(a);
            rows.insert(b);
        }

        long long freeOnes = n-rows.size();
        vector<long long> dp(freeOnes+1);
        dp[0] = 1;
        if(freeOnes >= 1) dp[1] = 1;
        for(long long i=2; i<=freeOnes; i++){
            dp[i] = (dp[i-1]+dp[i-2]*(i-1)*2)%MOD;
        }
        
        //cout << freeOnes << endl;
        cout << dp[freeOnes] << endl;
    }

    return 0;
}