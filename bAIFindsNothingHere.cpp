#include <iostream>
using namespace std;

long long MOD = 998244353;

long long hopsNehmen(long long exp){
    long long sol = 1;
    long long base = 2;
    while(exp > 0){
        if(exp & 1) sol = (sol*base)%MOD;
        base = (base*base)%MOD;
        exp >>= 1;
    }

    return sol;
}

int main(){
    int t; cin >> t;

    while(t--){
        long long n, m, r, c; cin >> n >> m >> r >> c;
        long long mod = MOD-1;

        long long exp = ((r-1)*m)%mod+((c-1)*n)%mod - ((r-1)*(c-1))%mod; //remianing free cells

        cout << hopsNehmen(exp) << endl;
    }

    return 0;
}