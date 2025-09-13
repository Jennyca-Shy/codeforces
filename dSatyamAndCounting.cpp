#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

int main(){
    ll t; cin >> t;

    while(t--){
        ll n; cin >> n;
        n++;
        vector<vector<ll>> vec(2, vector<ll> (n, 0));
        ll first = 0, second = 0;

        for(ll i=0; i<n-1; i++){
            ll y, x; cin >> y >> x;
            vec[x][y]++;
            if(x) second++;
            else first++;
        }

        long long sum = 0;
        for(ll i=0; i<n; i++){
            if(vec[0][i]  && vec[1][i]){
                sum += vec[1][i]*(first-1);
                sum += vec[0][i]*(second-1);
            }

            if(i-1 >= 0 && i+1 <= n){
                sum += vec[0][i-1]*vec[0][i+1]*vec[1][i];
                sum += vec[1][i-1]*vec[1][i+1]*vec[0][i];
            }
        }
        cout << sum << "\n";
    }

    return 0;
}