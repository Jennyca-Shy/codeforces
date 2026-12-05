#include <iostream>
#include <vector>
using namespace std;

#define int long long

signed main(){
    int n; cin >> n;
    vector<int> vec(n);
    int sums = 0;
    for(int i=0; i<n; i++){
        cin >> vec[i];
        sums += vec[i];
    }

    if(sums%3 != 0){
        cout << "0\n";
        return 0;
    }

    int target = sums/3, cur_sum = 0, sol = 0;
    vector<int> cnt(n, 0);
    for(int i=n-1; i>=0; i--){
        cur_sum += vec[i];
        if(cur_sum == target){
            cnt[i]++;
        }
    }
    for(int i=n-2; i>=0; i--){
        cnt[i] += cnt[i+1];
    }
    cur_sum = 0;
    for(int i=0; i+2<n; i++){
        cur_sum += vec[i];
        if(cur_sum == target){
            sol += cnt[i+2];
        }
    }
    cout << sol << "\n";
    
    return 0;
}