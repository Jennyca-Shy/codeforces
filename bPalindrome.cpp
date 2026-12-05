#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;

        int sol = -1;
        for(int i=0; i<9; i++){
            if((n-i)%2 == 0){
                sol = i;
            }
        }

        for(int i=1; i<n; i++){
            int num = i+10*i;
            if((n-num)%2 == 0){
                sol = i;
            } 
        }

        cout << sol << " " << n-sol << endl;
    }

    return 0;
}