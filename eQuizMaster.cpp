#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve(){
    int n, m; cin >> n >> m;
    vector<int> vec(n);
    for(int i=0; i<n; i++){
        cin >> vec[i];
    }
    sort(vec.begin(), vec.end());
}

int main(){
    int t; cin >> t;

    while(t--){
        solve();
    }

    return 0;
}