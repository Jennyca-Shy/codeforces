#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n, c, k; cin >> n >> c >> k;
        vector<long long> monst(n);
        for(long long i=0; i<n; i++){
            cin >> monst[i];
        }
        sort(monst.begin(), monst.end());

        for(long long i=0; i<n; i++){
            long long usedFlip = min(k, max(c-monst[i], 0LL));
            //cout << usedFlip << endl;
            if(usedFlip+monst[i] > c) continue;
            k -= usedFlip;
            //cout << k << endl;
            c += usedFlip + monst[i];
            //cout << c << endl << endl;
        }

        cout << c << endl;
    }

    return 0;
}

