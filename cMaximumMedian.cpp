#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

long long n, k; 
vector<long long> vec;
bool pos(long long median){
    long long op_needed = 0;

    for(long long i=n/2; i<n; i++){
        if(median-vec[i]>0) op_needed+=(median-vec[i]);
        if(op_needed > k){
            return false;
        }
    }
    return true;
}

int main(){
    cin >> n >> k;
    vec = vector<long long>(n);
    for(long long i=0; i<n; i++) cin >> vec[i];
    sort(vec.begin(), vec.end());

    long long l = 1, r = 2000000000;

    while(l!=r){
        long long mid = (l+r+1)/2;

        if(pos(mid)){
            l = mid;
        }else{
            r = mid-1;
        }
    }

    cout << l;

    return 0;
}