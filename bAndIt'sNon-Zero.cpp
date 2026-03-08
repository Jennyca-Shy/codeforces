#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int l, r; cin >> l >> r;
        int maxi = 0;

        for(int i=1; i<=r; i*=2){
            int sums = 0;
            for(int num=l; num<=r; num++){
                if((num&i) == 1){
                    sums++;
                }
            }

            maxi = max(maxi, sums);
        }

        cout << r-maxi << endl;
    }

    return 0;
}