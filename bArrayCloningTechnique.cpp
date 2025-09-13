#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        vector<int, int> mp;
        int maxi = 0;
        for(int i=0; i<n; i++){
            cin >> vec[i];
            mp[vec[i]]++;
            if(mp[vec[i]] > maxi){
                maxi = mp[vec[i]];
            }
        }

        int sums = maxi;
        int ops = 0;
        while(sums < n){
            //duplicate
            ops++;

            //swap all
            if(sums*2 <= n){
                ops += sums;
                sums *= 2;
            }else{
                ops += n-sums;
                sums += n-sums;
            }
        }

        cout << ops << "\n";
    }

    return 0;
}