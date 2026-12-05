#include <iostream>
#include <vector>
using namespace std;

#define int long long

signed main(){
    int n, d; cin >> n >> d;
    vector<int> vec(n);
    for(int i=0; i<n; i++){
        cin >> vec[i];
    }

    int l = 0, sol = 0;
    for(int r=1; r<n; r++){
        while(vec[r]-vec[l] > d){
            l++;
        }
        int mid = r-l-1;
        sol += mid*(mid+1)/2;
    }

    cout << sol << endl;

    return 0;
}