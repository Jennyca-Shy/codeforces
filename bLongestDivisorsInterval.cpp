#include <iostream>
using namespace std;

#define int long long

signed main(){
    int t; cin >> t;

    while(t--){
        long long n; cin >> n;
        long long cnt = 0;
        for(int i=1; n%i == 0; i++){
            cnt++;
            //cout << "i: " << i << endl;
        }
        //cout << n%2 << endl;
        cout << cnt << endl;
    }

    return 0;
}