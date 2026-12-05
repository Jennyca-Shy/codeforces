#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        long long n, k; cin >> n >> k;

        long long initialize = min(n, k);
        long long popcount = min(n, k);
        n -= initialize; //remaining integers i can use

        long long cost = 2; //add bits graduallly (2^1, 2^2´, etc)
        while(n >= cost){
            long long use = min(k, n/cost);
            popcount += use;
            n -= use*cost;
            cost *= 2;
        }

        cout << popcount << endl;
    }

    return 0;
}