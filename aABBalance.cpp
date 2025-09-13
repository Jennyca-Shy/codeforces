#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        string n; cin >> n;

        if(n[0] == n[n.size()-1]){
            cout << n << endl;
        }else{
            n[0] = n[n.size()-1];
            cout << n << endl;
        }
    }

    return 0;
}