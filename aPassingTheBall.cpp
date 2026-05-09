#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        string s; cin >> s;

        vector<bool> vis(n, false);
        int sums = 1;

        int ball = 0;
        vis[0] = true;
        for(int i=0; i<n; i++){
            if(s[ball] == 'L'){
                ball--;
            }else{
                ball++;
            }
            if(!vis[ball]){
                vis[ball] = true;
                sums++;
            }
        }
        cout << sums << endl;
    }

    return 0;
}