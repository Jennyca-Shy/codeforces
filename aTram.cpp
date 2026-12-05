#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;

    int per = 0, maxi = 0;
    for(int i=0; i<n; i++){
        int a, b; cin >> a >> b;
        per-=a;
        per+=b;
        maxi = max(maxi, per);
    }
    cout << maxi << endl;

    return 0;
}