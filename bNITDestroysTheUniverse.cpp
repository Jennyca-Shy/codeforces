#include <iostream>
#include <vector>
using namespace std;
 
int main(){
    long long t; cin >> t;
 
    while(t--){
        long long n; cin >> n;
        long long times = 0;
 
        vector<long long> vec(n);
        for(long long i=0; i<n; i++){
            cin >> vec[i];
        }
        
        bool nonZeros = false;
        for(long long i=0; i<n; i++){
            if(vec[i] != 0){
                nonZeros = true;
            }else if(nonZeros){
                times++;
                nonZeros = false;
            }
        }
        if(nonZeros){
            times++;
        }
        if(times == 0){
            cout << 0 << endl;
        }
        else if(times == 1){
            cout << 1 << endl;
        }else{
            cout << 2 << endl;
        }
    }
 
    return 0;
}