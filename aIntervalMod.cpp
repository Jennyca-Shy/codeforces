#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n, p, q, k; cin >> n >> k >> p >> q;

        vector<long long> vec(n);
        for(long long i=0; i<n; i++){
            cin >> vec[i];
        }

        vector<long long> modA(n), modB(n), sumA(n+1, 0), sumB(n+1, 0), sumM(n+1, 0);
        for(long long i=0; i<n; i++){
            modA[i] = vec[i]%p;
            modB[i] = (vec[i]%q)%p;

            sumA[i+1] = sumA[i]+modA[i];
            sumB[i+1] = sumB[i]+modB[i];
            sumM[i+1] = sumM[i]+min(modA[i], modB[i]);
        }

        long long sol = LLONG_MAX;

        for(long long l=0; l+k<=n; l++){
            long long r = l + k;
            long long outside = sumM[l] + (sumM[n] - sumM[r]);
            long long inside = min(sumB[r] - sumB[l], sumA[r] - sumA[l]);
            sol = min(sol, outside + inside);
        }
        cout << sol << "\n";
    }

    return 0;
}