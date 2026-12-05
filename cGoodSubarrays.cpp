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

        int sums = vec[0], sol = 0;
        int l = 1;

        for(int r = 1; r<n; r++){
            if(sums == r-l+1){
                sol++;
            }else if(sums > r-l+1){
                while(sums >= r-l+1){
                    sums -= vec[l];
                    l++; 
                }
            }
        }

        cout << sol << endl;
    }

    return 0;
}