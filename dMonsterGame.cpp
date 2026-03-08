#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n; cin >> n;
        vector<long long> a(n);
        vector<long long> b(n);

        for(long long i=0; i<n; i++){
            cin >> a[i];
        }
        for(long long i=0; i<n; i++){
            cin >> b[i];
        }

        sort(a.begin(), a.end());
        vector<long long> scorePerLevel(n, 0);

        long long aI = 0;
        long long maxi = 0;
        for(long long i=0; i<n; i++){
            aI += b[i];
            if(aI >= n){
                break;
            }
            scorePerLevel[i] = (i+1)*(a[aI]);
            maxi = max(maxi, scorePerLevel[i]);
        }
        
        /*for(auto i : scorePerLevel){
            cout << i << " ";
        }
        cout << endl;*/

        cout << maxi << endl;
    }

    return 0;
}