#include <iostream>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n; cin >> n;
        long long sum = 0, mn = 0, bst = 0;

        for(long long i=0; i<n; i++){
            long long x; cin >> x;
            sum += x; //sum from 0 to i
            //cout << "sum: " << sum << endl;
            long long mini = (i+1)*(i+2)-sum; //change you would get by replacing all
            //cout << "mini: " << mini << endl;
            mn = min(mn, mini); // worst change ever (min f(l-1))
            //cout << "mn: " << mn << endl;
            bst = max(bst, mini-mn); // maximize f(r) - f(l-1)
            //cout << "bst: " << bst << endl << endl;
        }

        cout << sum+bst << endl;
    }

    return 0;
}