#include <iostream>
#include <unordered_map>
#include <algorithm>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        string s1, s2; cin >> s1 >> s2;

        sort(s1.begin(), s1.end());
        sort(s2.begin(), s2.end());
        
        //cout << s1 << "\n" << s2 << endl;

        if(s1 == s2){
            cout << "Yes\n";
        }else{
            cout << "No\n";
        }
    }

    return 0;
}