#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> nums(n, 0);
        bool doubles = false;
        bool much = false;
        for(int i=0; i<n; i++){
            int a, b; cin >> a >> b;
            a--, b--;
            nums[a]++;
            nums[b]++;

            if(a == b){
                doubles = true;
            }

            if(nums[a] > 2 || nums[b] > 2){
                nums = true;
            }
        }

        if(much || doubles){
            cout << "NO\n";
        }else{
            cout << "YES\n";
        }
    }

    return 0;
}