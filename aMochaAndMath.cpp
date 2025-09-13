#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int sol = 0;

        cin >> sol;
        for(int i=1; i<n; i++){
            int temp; cin >> temp;
            sol &= temp;
        }
        cout << sol << endl;
    }

    return 0;
}