#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

/*int gcf(int a, int b){
    return b == 0 ? a : gcf(b, a % b); 
}*/

int main(){
    long long t; cin >> t;

    while(t--){
        long long n; cin >> n;
        vector<long long> vec(n);
        long long mini = 1e18;
        for(int i=0; i<n; i++){
            cin >> vec[i];
        }

         for(int i=0; i<n; i++){
            int a = vec[i];
            for(int j=1; j<vec[i]/2; i++){
                int g = gcd(a, j);
                mini = min(mini, g);
            }
        }

        cout << mini << endl;
    }

    return 0;
}