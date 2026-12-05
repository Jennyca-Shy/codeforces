#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);

        int maxi = 0;
        for(int i=0; i<n; i++){
            cin >> vec[i];
            if(vec[i] < 0){
                maxi = maxi - vec[i];
            }else{
                maxi += vec[i];
            }
        }

        int ops = 0;
        for(int i=0; i<n; i++){
            if(vec[i] > 0) continue;
            if(i-1 >= 0 && vec[i-1] > 0){
                ops++;
            }
        }

        cout << maxi << " " << ops << endl;
    }

    return 0;
}