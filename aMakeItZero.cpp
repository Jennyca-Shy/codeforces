#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> nums(n);
        for(int i=0; i<n; i++){
            cin >> nums[i];
        }

        if(n%2==0){
            cout << "2\n1 " << n << "\n1 " << n << "\n";
        }else{
            cout << "4\n1 " << n << "\n2 " << n << "\n1 2\n1 2\n";
        }
    }

    return 0;
}