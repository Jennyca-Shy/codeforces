#include <iostream>
#include <string>
#include <sstream>
using namespace std;
int main(){
    int testcases; cin >> testcases;
    for(int i=0; i<testcases; i++){
        long long x, k; cin >> x >> k;
        bool ans = true;
        if(x <= 1) ans = false;
        for(int j=2; j<x/2&&ans; j++){
            if(x%j == 0) ans = false;
        }
        if(ans) cout << "Yes";
        else cout << "no";
    }
    return 0;
}