#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

ll n, k; 
vector<ll> needed;
vector<ll> has;

bool pos(ll cookies){
    ll powder_used = 0;
    for(int i=0; i<n; i++){
        powder_used += max((needed[i]*cookies)-has[i], 0ll);
        if(powder_used > k) return false;
    }
    return true;
}

int main(){
    cin >> n >> k;
    needed.resize(n);
    has.resize(n);

    for(int i=0; i<n; i++) cin >> needed[i];
    for(int i=0; i<n; i++) cin >> has[i];

    ll low = 0, high = 3e9;
    while(low!=high){
        ll mid = (low+high+1)/2;
        int possible = pos(mid);

        if(possible){
            low = mid;
        }else{
            high = mid-1;
        }

        //cout << mid << endl;
        //cout << low << " " << mid << endl;
        //cout << "pos: " << possible << endl;
    }

    cout << low << endl;

    return 0;
}