#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> mini(n);
        for(int i=0; i<n; i++){
            cin >> mini[i];
        }
        sort(mini.begin(), mini.end());

        int perm = 0;
        for(int i=0; i<n; i++){
            if(mini[i] < i){
                perm++;
            }
        }
        cout << perm << endl;
    }

    return 0;
}