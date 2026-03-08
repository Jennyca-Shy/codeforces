#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n; cin >> n;
    vector<int> arr(n);

    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    int zp = 1 << (int)ceil(log2(n));
    vector<long long> seg(2*zp, 0);
    for(int i=zp*2-1; i<zp; i++){
        seg[i] = arr[i-zp];
    }

    return 0;
}