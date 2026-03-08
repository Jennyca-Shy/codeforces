#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n; cin >> n;
        vector<long long> vec(n);
        long long mini = 1e19;
        for(long long i=0; i<n; i++){
            cin >> vec[i];
        }
        for(int i : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53}){
            bool pos = false;
            for(auto j : vec){
                if(j%i == 1){
                    pos = true;
                    break;
                }
            }
            if(pos){
                cout << i;
                cout << endl;
                break;
            }
        }
    }

    return 0;
}