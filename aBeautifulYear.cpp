#include <iostream>
#include <map>
using namespace std;

int main(){
    int s; cin >> s;
    while(true){
        s++;
        string str = stoi(s);
        map<string, int> mp;

        bool pos = true;
        for(auto i : str){
            mp[i]++;
            if(mp[i] > 1){
                pos = false;
            }
        }

        if(pos){
            cout << str;
            break;
        }
    }

    return 0;
}