#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        int sums = 0;
        vector<int> vec(n);
        for(int i=0; i<n; i++){
            cin >> vec[i];
            if(i%2){
                sums -= i;
            }else{
                sums += i;
            }
        }

        if(n%2 || sums >= 0){
            cout << "Yes\n";
        }else{
            cout << "No\n";
        }
    }

    return 0;
}