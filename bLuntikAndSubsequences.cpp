#include <iostream>
#include <vector>
using namespace std;

typedef long long ll;

int main(){
    long long  t; cin >> t;
    while(t--){
        long long  n; cin >> n;
        long long  ones = 0;
        long long  zeros = 0;

        for(long long  i=0; i<n; i++){
            long long  temp; cin >> temp;
            if(temp == 1){
                ones++;
            }else if(temp == 0){
                zeros++;
            }
        }

        long long sum = 1ll<<zeros;
        sum *= ones;
        cout << sum << endl;
    }

    return 0;
}