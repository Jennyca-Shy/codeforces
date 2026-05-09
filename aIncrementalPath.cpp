#include <iostream>
#include <set>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;
        string s; cin >> s;

        set<int> black;

        for(int i=0; i<m; i++){
            int k; cin >> k;
            black.insert(k);
        }

        int curr = 1;
        for(auto c : s){
            curr++;
            if(c == 'B'){
                while(black.count(curr)) curr++;
            }
            black.insert(curr);
            if(c == 'B'){
                while(black.count(curr)) curr++;
            }
        }

        cout << black.size() << "\n";
        for( auto i : black ){
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}