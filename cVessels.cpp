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

        for(int i=0; i<n; i++){
            int sum = vec[i], maxi = vec[i];

            for(int j=i+2; j<n; j++){
                maxi = max(maxi, vec[j]);
                sum += maxi;
            }

            sum += vec[i-1]*(i+1);

            cout << sum << endl;
        }
    }

    return 0;
}