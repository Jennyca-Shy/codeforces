#include <iostream>
#include <vector>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        int mini = 1e9, maxi = -1e9;
        for(int i=0; i<n; i++){
            cin >> vec[i];
            mini = min(mini, vec[i]);
            maxi = max(maxi, vec[i]);
        }
        int x; cin >> x;

        if(x >= mini && x <= maxi){
            cout << "Yes";
        }else{
            cout << "No";
        }
        cout << endl;
    }

    return 0;
}