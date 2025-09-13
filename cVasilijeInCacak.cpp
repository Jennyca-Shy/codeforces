#include <iostream>
using namespace std;

#define int long long

signed main(){
    int t; cin >> t;
    while(t--){
        int n, k, x; cin >> n >> k >> x;
        int minSum = k*(k+1)/2;
        int maxSum = n*(n+1)/2 - (n-k)*(n-k+1)/2;
        if(minSum <= x && maxSum >= x){
            cout << "Yes\n";
        }else{
            cout << "No\n";
        }
    }

    return 0;
}