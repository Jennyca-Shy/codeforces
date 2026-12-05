#include <iostream>
using namespace std;

long long MOD = 1e9+7;

long long mHochN(int m, int n){
    int sol = m;
    for(int i=1; i<n; i++){
        sol *= m;
        sol %= MOD;
    }

    return sol;
}

int main(){
    int n, m, k; cin >> n >> m >> k;

    if(k==1 || k>n){
        cout << mHochN(m, n);
    }else if(k == n){
        cout << mHOchN(m, (n+1)/2);
    }else if(k%2){
        cout << m * m;
    }else{
        cout << m;
    }

    return 0;
}