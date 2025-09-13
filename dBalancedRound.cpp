#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        vector<int> nums(n);
        for(int i=0; i<n; i++){
            cin >> nums[i];
        }
        sort(nums.begin(), nums.end());

        int maxi = 1;
        int temp = 1;
        for(int i=1; i<n; i++){
            if(nums[i]-nums[i-1] <= k){
                temp++;
            }else{
                maxi = max(temp, maxi);
                temp = 1;
            }
        }
        maxi = max(maxi, temp);

        cout << n-maxi << endl;
    }
    return 0;
}