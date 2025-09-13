#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    for(int j=0; j<t; j++){
        int n, k; cin >> n >> k;
        //vector<int> forest(n);
        vector<int> pq;

        int maxi = 0;

        for(int i=0; i<n; i++){
            //cin >> forest[i];
            int temp; cin >> temp;
            pq.push_back(temp);
            maxi = max(temp, maxi);

        }

        int mush = 0;
        for(int i=0; i<k; i++){
            mush += maxi;

            for(int i=0; i<n; i++){

            }

            pq.push(0);
        }

        cout << mush << endl;
    }
    return 0;
}
