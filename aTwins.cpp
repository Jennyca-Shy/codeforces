#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> vec(n);
    int sums = 0;
    for(int i=0; i<n; i++){
        cin >> vec[i];
        sums += vec[i];
    }

    sort(vec.begin(), vec.end(), greater<int>());

    int cur = 0;
    for(int i=0; i<n; i++){
        cur+=vec[i];
        if(cur > sums/2){
            cout << i+1 << endl;
            return 0;
        }
    }

    return 0;
}