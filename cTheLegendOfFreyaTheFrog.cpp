#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int x, y, k; cin >> x >> y >> k;

        int a = x/k;
        if(x%k){
            a++;
        }
        int b = y/k;
        if(y%k){
            b++;
        }

        if(a > b){
            cout << a*2-1;
        }else{
            cout << b*2;
        }
    }

    return 0;
}