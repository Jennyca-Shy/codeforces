#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        map<int, pair<int, int>> mp;
        for(int i=0; i<n; i++){
            cin >> vec[i];

            if(i%2){
                mp[vec[i]].first++;
            }else{
                mp[vec[i]].second++;
            }
        }

        sort(vec.begin(), vec.end());
        map<int, pair<int, int>> mp2;
        for(int i=0; i<n; i++){
            if(i%2){
                mp2[vec[i]].first++;
            }else{
                mp2[vec[i]].second++;
            }
        }

        bool pos = true;
        for(int i=0; i<n; i++){
            if(mp2[vec[i]].first != mp[vec[i]].first || mp2[vec[i]].second != mp[vec[i]].second){
                pos = false;
            }
        }

        if(pos){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }

    return 0;
}