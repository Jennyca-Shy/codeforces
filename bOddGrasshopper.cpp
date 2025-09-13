#include <iostream>
using namespace std;

int main(){
    int t; cin >> t; 
    while(t--){
        int x, n; cin >> x >> n;

        if(x%2==1){
            if(n%2==0){
                cout << x-(n/2) << endl;
            }else{
                cout << x+(n+1)/2 << endl;
            }
        }else{
            if(n%2==1){
                cout << x-(n+1)/2 << endl;
            }else{
                cout << x+n/2 << endl;
            }
        }
    }

    return 0;
}