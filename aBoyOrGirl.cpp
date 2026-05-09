#include <iostream>
#include <set>
using namespace std;

int main(){
    string s; cin >> s;
    set<char> mp;

    for(auto c : s){
        mp.insert(c);
    }
    
    //cout << mp.size() << endl;
    
    if(mp.size()%2 == 0){
        cout << "CHAT WITH HER!";
    }else{
        cout << "IGNORE HIM!";
    }

    return 0;
}