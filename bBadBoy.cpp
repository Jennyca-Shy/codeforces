#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, m, row, col; cin >> n >> m >> row >> col;

        if((row < n/2 && col < m/2) || (row > n/2 && col > m/2)){
            cout << "1 " << n << " " << n << " 1" << endl;
        }else{
            cout << "1 1 " << n << m << endl;
        }
    }

    return 0;
}