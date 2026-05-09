#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m, q; cin >> n >> m >> q;

        vector<int> mem(n);
        for(int i=0; i<n; i++){
            cin >> mem[i];
        }
        vector<int> pres(m);
        for(int i=0; i<m; i++){
            cin >> pres[i];
        }

        vector<bool> pend(n+1, false);

        int curr = 0;
        bool pos = true;
        for(int i=0; i<n; i++){
            if(mem[curr] == pres[i] || pend[pres[i]]){
                curr++;
                pend[mem[curr]] = true;
            }else{
                pos = false;
            }
        }

        if(pos){
            cout << "YA" << endl;
        }else{
            cout << "TIDAK" << endl;
        }
    }

    return 0;
}