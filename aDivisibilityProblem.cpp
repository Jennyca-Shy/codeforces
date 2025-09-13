#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int a, b; cin >> a >> b;
        int div = a/b;

        cout << div*b-a << "\n";
    }

    return 0;
}