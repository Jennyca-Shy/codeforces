#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, t; cin >> n >> t;
    vector<int> vec(n);
    for(int i=0; i<n; i++){
        cin >> vec[i];
    }

    int maxi = 0, l = 0, sum = 0;
    for(int r=0; r<n; r++){
        //cout << sum << endl;
        sum += vec[r];
        while(sum > t && l != r){
            sum -= vec[l];
            l++;
        }

        if(sum <= t) maxi = max(r-l+1, maxi);
        //cout << l << ", " << r << ": " << maxi << endl;
    }

    cout << maxi << endl;

    return 0;
}