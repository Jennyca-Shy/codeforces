#include <iostream>
#include <vector>
using namespace std;

int main(){
    int ans = 0;
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            int t; cin >> t;
            if(t==1){
                ans += abs(i-2);
                ans += abs(j-2);
            }
        }
    }
    cout << ans;

    return 0;
}