#include <iostream>
#include <map>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int m; cin >> m;
        string s, n; cin >> s >> n;

        map<char, int> mp;
        for(int i=0; i<m; i++){
            mp[s[i]] += 1;
        }

        for(int i=0; i<m; i++){
            mp[n[i]] -= 1;
        }

        bool pos = true;
        for(auto i : mp){
            if(i.second != 0){
                pos = false;
            }
        }

        if(pos){
            cout << "Yes";
        }else{
            cout << "No";
        }
        cout << endl;
    }

    return 0;
}