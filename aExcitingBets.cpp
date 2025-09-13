#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int a, b; cin >> a >> b;
        int diff = abs(a-b);

        if(a==b){
            cout << "0 0" << endl;
        }
        else if(a % diff >= (diff)/2){
            cout << diff << " " << a%diff << endl;
        }else{
            cout << diff << " " << diff-a%diff << endl;
        }
        
    }

    return 0;
}