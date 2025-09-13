#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int a, b, c; cin >> a >> b >> c;
        bool changes = false;

        //change a
        if((2*b-c) > 0 && (2*b-c)&a == 0){
            cout << "Yes\n";
        }else if(2*b-a > 0 && (2*b-a)%c == 0){
            cout << "Yes\n";
        }else if((c+a)/2 > 0 && ((c+a)/2)%b == 0){
            cout << "Yes\n";
        }else{
            cout << "No\n";
        }
    }

    return 0;
}