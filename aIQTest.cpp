#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;
    int even = -1, odd = -1;
    int cE = 0, cO = 0;
    for(int i=0; i<n; i++){
        int t; cin >> t;
        if(t%2){
            odd = i;
            cO++;
        }else{
            even = i;
            cE++;
        }
    }

    if(cE == 1){
        cout << even+1;
    }else{
        cout << odd+1;
    }

    return 0;
}