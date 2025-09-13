#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;
        string x; cin >> x;
        string s; cin >> s;

        int ans = -1;
        for(int i=0; i<5&&ans==-1; i++){
            if(find(x.begin(), x.end(), s) != x.end()){
                ans = i;
            }
            x += x;
        }
        cout << ans << endl;
    }

    return 0;
}