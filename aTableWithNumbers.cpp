#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, h, l; cin >> n >> h >> l;
        vector<int> vec(n);
        for(int i=0; i<n; i++){
            cin >> vec[i];
        }

        sort(vec.begin(), vec.end());

        int lst = 0;
        int maxi = max(h, l);
        int mini = min(h, l);
        for(int i=0; i<n; i++){
            if(vec[i] <= maxi){
                lst = i;
            }
        }

        int ans = 0;
        for(int i=0; i<lst; i++){
            if(vec[i] > mini){
                break;
            }
            ans++;
            lst--;
        }
        cout << ans << endl;
    }

    return 0;
}