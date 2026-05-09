#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n; cin >> n;
    int maxi = 0, mini = 1e9;

    vector<int> sol(n);
    for(int i=0; i<n; i++){
        cin >> sol[i];
        maxi = max(maxi, sol[i]);
        mini = min(mini, sol[i]);
    }

    int iMax = 0, iMini = 0;
    for(int i=0; i<n; i++){
        if(sol[i] == maxi){
            iMax = i;
            break;
        }
    }
    for(int i=n-1; i>=0; i--){
        if(sol[i] == mini){
            iMini = i;
            break;
        }
    }

    if(iMini < iMax){
        cout << iMax+n-iMini-2;
    }else{
        cout << iMax+n-iMini-1; 
    }

    return 0;
}