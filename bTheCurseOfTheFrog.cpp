#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n, x; cin >> n >> x;
        vector<long long> vec(n);
        long long distPerCycle = 0;
        long long bestJump = 0;
        for(long long i=0; i<n; i++){
            long long a, b, c; cin >> a >> b >> c;
            vec[i] = a*b;
            distPerCycle += a*(b-1);
            //cout << a << " " << b << " " << c << endl;
            long long jump = a*b-c;
            bestJump = max(jump, bestJump);
        }
        //cout << "Dist: "<< distPerCycle << endl;
        //cout << backs << endl << dist2 << endl;

        if(distPerCycle >= x){
            cout << 0 << endl;
        }else if(bestJump <= 0){
            cout << -1 << endl;
        }else{
            long long dist = x-distPerCycle;
            long long ans = (dist-1)/bestJump+1;
            cout << ans << endl;
        }
    }
    
    //cout << "HIHI";

    return 0;
}