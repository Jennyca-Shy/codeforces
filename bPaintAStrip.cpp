#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        if(n == 1){
            cout << 1 << endl;
        }else if(n == 2){
            cout << 2 << endl;
        }else{
            int ans = 2, sums = 4;
            while(sums < n){
                sums *= 2;
                ans++;
            }

            cout << ans << endl;
        }
    }

    return 0;
}
