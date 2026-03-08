#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n, x, y; cin >> n >> x >> y;
        vector<long long> a(n);

        long long sums = 0;

        for(long long i=0; i<n; i++){
            cin >> a[i];
            sums+=a[i];
        }

        sort(a.begin(), a.end());

        long long c = 0;

        for(long long i=0; i<n; i++){
            long long largest = sums-a[i]-x;
            long long smallest = sums-a[i]-y;

            auto left = lower_bound(a.begin()+i+1, a.end(), smallest);
            auto right = upper_bound(a.begin()+i+1, a.end(), largest);

            c += right-left;
        }
        cout << c << endl;
    }

    return 0;
}