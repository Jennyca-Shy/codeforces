#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;

        if(n == 1) cout << "1\n";
        else if(n == 2) cout << "2 1\n";
        else{
            int c = 4;
            vector<int> sol(n, 0);
            sol[0] = 2, sol[n/2] = 1, sol[n-1] = 3;
            for(int i=1; i<n-1; i++){
                if(sol[i] != 0){
                    sol[i] = c;
                    c++;
                }
            }

            for(int i=0; i<n; i++){
                cout << sol[i] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}