#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n; cin >> n;
        vector<long long> vec(n);
        for(long long i=0; i<n; i++){
            cin >> vec[i];
        }

        sort(vec.begin(), vec.end(), greater<long long>());

        bool sol = true;

        for(long long i=0; i+2<n; i++){
            if (vec[i]%vec[i+1] != vec[i+2]) {
                sol = false;
            }
        }

        if(sol){
            cout << vec[0] << " " << vec[1] << endl;
        }else{
            cout << -1 << endl;
        }
    }

    return 0;
}