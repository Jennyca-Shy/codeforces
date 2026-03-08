#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        int n, k, x; cin >> n >> k >> x;
        vector<int> vec(n);
        for(int i=0; i<n; i++){
            cin >> vec[i];
        }

        sort(vec.begin(), vec.end());
        int first = vec[0], last = vec[n-1];
        int gap = 1e9;
        for(int i=0; i<n; i++){
            
        }
    }

    return 0;
}