#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, s, x; cin >> n >> s >> x;
        int sum = 0;

        for(int i=0; i<n; i++){
            int temp; cin >> temp;
            sum += temp;
        }

        if(sum > s || (s-sum)%x != 0){
            cout << "NO\n";
        }else{
            cout << "YES\n";
        }
    }

    return 0;
}