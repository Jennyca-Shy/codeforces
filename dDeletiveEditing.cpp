#include <iostream>
#include <map>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        string s, t; cin >> s >> t;
        map<char, int> ms, mt;

        for(auto i : s) ms[i]++;
        for(auto i : t) mt[i]++;

        string sol = "";
        for(auto i : s){
            if(ms[i] > mt[i]){
                ms[i]--;
            }else{
                sol += i;
            }
        }

        if(sol == t){
            cout << "Yes\n";
        }else{
            cout << "No\n";
        }
    }

    return 0;
}