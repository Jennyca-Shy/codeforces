#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        bool even = false, odd = false;
        for(int i=0; i<n; i++){
            cin >> vec[i];
            if(vec[i]%2){
                odd = true;
            }else{
                even = true;
            }
        }

        if(odd && even){
            sort(vec.begin(), vec.end());
        }

        for(int i=0; i<n; i++){
            cout << vec[i] << " ";
        }
        cout << endl;
    }

    return 0;
}