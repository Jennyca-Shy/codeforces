#include <iostream>
#include <numeric>
using namespace std;

long long lcm(long long a,long long b){
    return a/gcd(a,b)*b;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;

    while(t--){
        long long a,b,c,m;
        cin >> a >> b >> c >> m;

        long long ab = lcm(a,b);
        long long ac = lcm(a,c);
        long long bc = lcm(b,c);
        long long abc = lcm(ab,c);

        long long all3 = m/abc;

        long long abOnly = m/ab - all3;
        long long acOnly = m/ac - all3;
        long long bcOnly = m/bc - all3;

        long long onlyA = m/a - abOnly - acOnly - all3;
        long long onlyB = m/b - abOnly - bcOnly - all3;
        long long onlyC = m/c - acOnly - bcOnly - all3;

        long long A = onlyA*6 + abOnly*3 + acOnly*3 + all3*2;
        long long B = onlyB*6 + abOnly*3 + bcOnly*3 + all3*2;
        long long C = onlyC*6 + acOnly*3 + bcOnly*3 + all3*2;

        cout << A << " " << B << " " << C << "\n";
    }
}