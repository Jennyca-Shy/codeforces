#include <iostream>
using namespace std;

long long isprime(long long n){
    for(long long i=2;i*i<=n;i++){
        if(n%i==0){
            return i;
        }
    }
    return n;
}


int main(){
    long long n; cin >> n;
    bool prime = false;
    long long sol = 0;
    
    if(n%2){
        n -= isprime(n);
        sol++;
    }

    cout << sol+(n/2) << endl;
    return 0;
}