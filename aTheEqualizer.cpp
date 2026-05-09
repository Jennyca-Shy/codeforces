#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, k; cin >> n >> k;
        int sums = 0;
        for(int i=0; i<n; i++){
            int c; cin >> c;
            sums += c;
        }

        if(sums%2 == 0 || (n*k)%2){
            cout << "yes";
        }else{
            cout << "no";
        }
    }

    return 0;
}