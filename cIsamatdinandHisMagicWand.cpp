#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main(){
    int t; cin >> t;
 
    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        bool odd = false, even = false;
        for(int i=0; i<n; i++){
            cin >> vec[i];
            if(vec[i]%2){
                odd = true;
            }else{
                even = true;
            }
        }
        
        
        if(!odd || !even){
            for(auto i : vec){
                cout << i << " ";
            }
            cout << "\n";
        }else{
            sort(vec.begin(), vec.end());
            for(auto i : vec){
                cout << i << " ";
            }
            cout << "\n";
        }
        
    }
 
    return 0;
}