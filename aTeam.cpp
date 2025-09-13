#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;

    int sums = 0;
    for(int i=0; i<n; i++){
        int a, b, c; cin >> a >> b >> c;
        if(a+b+c >= 2){
            sums++;
        }
    }
    cout << sums;

    return 0;
}