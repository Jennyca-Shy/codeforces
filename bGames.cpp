#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;
        int a = n, b = m;
        vector<int> vecA(n);
        vector<int> vecB(m);

        for(int i=0; i<n; i++){
            cin >> vecA[i];
        }

        for(int i=0; i<m; i++){
            cin >> vecB[i];
            if(find(vecA.begin(), vecA.end(), vecB[i]) != vecA.end()){
                a--; b--;
            }
        }

        if(a > b){
            cout << min(a, b)*2+2 << "\n";
        }else{
            cout << min(b, a)*2+1 << "\n";
        }
    }

    return 0;
}