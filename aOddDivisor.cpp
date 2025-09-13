#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        long long n; cin >> n;
        if(n%2){
            cout << "Yes\n";
        }else{
            while(n%2 != 1){
                n /= 2;
            }
            if(n > 1){
                cout << "Yes\n";
            }else{
                cout << "No\n";
            }
        }
    }

    return 0;
}