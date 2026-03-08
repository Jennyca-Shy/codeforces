#include <iostream>
#include <map>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        string s; cin >> s;
        map<char, int> mp;
        for(char a = 'a'; a<='z'; a++){
            mp[a] = -1;
        }
        int c = 1;
        mp[s[0]] = 0;
        for(int i=1; i<s.size(); i++){
            if(s[i] != s[i-1]){
                if(c%2 != 0){
                    mp[s[i-1]] = 1;
                }
                c = 0;
                if(mp[s[i]] == -1){
                    mp[s[i]] = 0;
                }
            }
            c++;
        }
        if(c%2 != 0){
            mp[s[s.size()-1]] = 1;
        }

        for(char a = 'a'; a<='z'; a++){
            if(mp[a] == 1){
                cout << a;
            }
        }
        cout << endl;
    }
    
    return 0;
}