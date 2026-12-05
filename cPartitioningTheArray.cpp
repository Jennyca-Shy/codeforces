#include <iostream>
#include <vector>
#include <math.h>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        for(int i=0; i<n; i++){
            cin >> vec[i];
        }

        int sol = 0;
        for(int i=1; i<=n; i++){
            int g = 0;
            if(n%i != 0){
                continue;
            }

            for(int j=0; j+i <n; j++){
                g = gcd(g, abs(vec[j]-vec[j+i]));
            }

            if(g!=1){
                sol++;
            }
        }

        cout << sol << "\n";
    }

    return 0;
}