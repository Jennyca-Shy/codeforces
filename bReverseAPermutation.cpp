#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        for(int i=0; i<n; i++){
            cin >> vec[i];
        }
        int startingI = -1;
        int should = n;
        for(int i=0; i<n; i++){
            if(should != vec[i]){
                startingI = i;
                break;
            }
            should--;
        }
        
        
        if(startingI != -1){
            int r = -1;
            for(int i=startingI; i<n; i++){
                if(vec[i] == should){
                    r = i;
                    break;
                }
            }
            for(int i=0; i<startingI; i++){
                cout << vec[i] << " ";
            }
    
            for(int i=r; i>= startingI; i--){
                cout << vec[i] << " ";
            }
            if(r == -1) r = n;
            for(int i=r+1; i<n; i++){
                cout << vec[i] << " ";
            }
            cout << endl;
        }else{
            for(auto i : vec){
                cout << i << " ";
            }
            cout << endl;
        }
        
    }

    return 0;
}