#include <iostream>
#include <vector>
using namespace std;


int main(){
    long long t; cin >> t;

    while(t--){
        long long n; cin >> n;
        vector<long long> sol(n);
        long long sums = 1;

        for(long long i=0; i<n; i++){
            sol[i] = sums;
            sums += sums;
        }

        if(n == 2){
            cout << -1 << endl;
        }else{
            for(auto i : sol){
                cout << i << " " << endl;
            }
        }
    }

    return 0;
}