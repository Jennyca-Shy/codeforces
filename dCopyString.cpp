#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, k; cin >> n >> k;
        string og; cin >> og;
        string goal; cin >> goal;

        vector<int> lst(n, 0);

        int maxi = 0;
        int remain = 0;
        for(int i=1; i<n; i++){
            if(goal[i] != og[i] || remain > 1){
                int c = i-1;
                while(c >= 0 && og[c] != goal[i]){
                    c--;
                }
                lst[i] = i-c;
                maxi = max(i-c, maxi);
                if(maxi > k){
                    break;
                }
                if(c < 0){
                    maxi = k+5;
                    break;
                }
                remain = max(remain, lst[i]);
            }
            remain--;
        }
        if(maxi > k){
            cout << "-1\n";
            continue;
        }

        vector<string> vec(maxi+1);
        vec[0] = og;

        for(int i=1; i<=maxi; i++){
            vec[i] = vec[i-1];
            for(int j=1; j<n; j++){
                if(lst[j]>=i){
                    vec[i][j] = vec[i-1][j-1]; 
                }
            }
        }

        if(vec[maxi] == goal){
            cout << maxi << endl;
            for(int i=1; i<=maxi; i++){
                cout << vec[i] << endl;
            }
        }else{
            cout << "-1\n";
        }
    }

    return 0;
}