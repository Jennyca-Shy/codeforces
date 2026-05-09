#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        string s; cin >> s;
        int mini = 1e9;
        int cur = 0;
        int ind = 0;
        vector<int> threads(n, 0);
        for(int i=0; i<s.size(); i++){
            if(s[i] == '+'){
                cur++;
            }else{
                cur--;
            }
            if(mini > cur){
                ind = i;
                mini = cur;
            }
            threads[i] = cur;
        }
        
        vector<bool> vis(abs(mini), false);
        vector<int> souls;
        for(int i=0; i<ind; i++){
            if(!vis[threads[i]]){
                vis[threads[i]] = true;
                souls.push_back(threads[i]);
            }
        }

        int sol = 0;
        sol += abs(souls[0]);
        for(int i=1; i<souls.size(); i++){
            sol += abs(souls[i-1]-souls[i]);
        }

        cout << sol << endl;
    }

    return 0;
}