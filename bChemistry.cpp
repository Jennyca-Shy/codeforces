#include <iostream>
#include <map>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, k; cin >> n >> k;
        string s; cin >> s;
        map<char, int> mp;

        for(int i=0; i<n; i++){
            mp[s[i]]++;
        }
        int uneven = 0;
        for(auto i : mp){
            if(i.second%2==1){
                uneven++;
            }
        }

        if(uneven-k <= 1){
            cout << "Yes" << endl;
        }else{
            cout << "No" << endl;
        }
    }

    return 0;
}