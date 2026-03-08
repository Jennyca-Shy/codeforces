#include <iostream>
#include <vector>
using namespace std;

int main(){
    long long t; cin >> t;
    while(t--){
        long long n; cin >> n;
        vector<long long> b(n, 0);
        vector<long long> maxBef(n, 0);
        vector<long long> maxAft(n, 0);
        for(long long i=0; i<n; i++){
            cin >> b[i];
            maxBef[i] = b[i]+i;
            maxAft[i] = b[i]-i;
        }
        for(long long i=n-2; i>=0; i--){
            maxAft[i] = max(maxAft[i], maxAft[i+1]);
        }
        for(long long i=1; i<n; i++){
            maxBef[i] = max(maxBef[i], maxBef[i-1]);
        }
        long long maxi = 0;
        for(long long i=1; i<n-1; i++){
            maxi = max(maxi, maxBef[i-1]+b[i]+maxAft[i+1]);
        }
        cout << maxi << "\n";
    }

    return 0;
}