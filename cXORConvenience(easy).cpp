#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        int maxi = 1;
        while(maxi <= n){
            maxi *= 2;
        }
        maxi--;

        vector<int> vec(n);
        for(int i=0; i<n; i++){
            vec[i] = maxi^i;
        }

        for(int i=0; i<n; i++){
            cout << vec[i] << " ";
        }
        cout << endl;
    }

    return 0;
}