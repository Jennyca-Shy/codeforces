#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> sol(n);
        for(int i=0; i<n; i+=2){
            sol[i] = i+2;
        }
        for(int i=1; i<n; i+=2){
            sol[i] = i;
        }

        for(int i=0; i<n; i++){
            cout << sol[i] << " ";
        }
        cout << endl;
    }

    return 0;
}