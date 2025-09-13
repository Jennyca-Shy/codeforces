#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

int main(){
    ll t; cin >> t;

    while(t--){
        ll n; cin >> n;
        ll sum = 0;
        vector<int> vec(n+1);
        for(int i=1; i<n+1; i++){
            cin >> vec[i];
        }

        for(int i=2; i<n+1; i+=2){
            ll prev = vec[i-1];
            ll cur = vec[i];
            ll next = 0;
            if(i+1 < n+1) next = vec[i+1];
            if(prev > cur){
                sum += prev-cur;
                vec[i-1] = cur;
                prev = cur;
            }
            if(cur < next){
                sum += next-cur;
                vec[i+1] = cur;
                next = cur;
            }
            if(next+prev > cur){
                sum += next+prev-cur;
                vec[i+1] = cur-prev;
            }
        }
        cout << sum << "\n";
    }

    return 0;
}