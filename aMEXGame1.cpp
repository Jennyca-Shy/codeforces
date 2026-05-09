#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        int maxi = 0;
        for(auto i : vec){
            cin >> i;
            maxi = max(maxi, i);
        }
        sort(vec.begin(), vec.end());

        vector<bool> exist(maxi+1, false);
        vector<int> cnt(maxi+1, 0);
        for(int i=0; i<n; i++){
            exist[vec[i]] = true;
            cnt[vec[i]]++;
        }

        bool found = false;
        for(int i=0; i<maxi+1&&!found; i++){
            if(cnt[i] <= 1){
                found = true;
                cout << i << endl;
            }
        }
    }

    return 0;
}