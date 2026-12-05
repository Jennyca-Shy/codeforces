#include <iostream>
#include <string>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        string s; cin >> s;

        int cnt = 0;
        for(int i=0; i<n; i++){
            if(s[i] == '*') cnt++;
        }

        int cur = 0, mid = -1, moves = 0;
        for(int i=0; i<n; i++){
            if(s[i] == '*'){
                cur++;
                if(cur == cnt/2) mid = i;
            }
            
        }

        int moves = 0;
        cur = mid-cnt/2;
        for(int i=0; i<n; i++){
            if(s[i] == '*'){
                moves+=abs(cur-i);
                cur++;
            }
        }

        cout << moves << endl;
    }

    return 0;
}