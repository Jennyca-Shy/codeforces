#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int upperBound = n/2;
        vector<int> vec(n);
        int index = 0;

        for(int i=1; i<=n; i+=2){
            for(int j=i; j<=n; j*=2){
                vec[index] = j;
                index++;
            }
        }
        
        for(auto i : vec){
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}