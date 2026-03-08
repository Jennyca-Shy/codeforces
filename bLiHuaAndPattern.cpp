#include <iostream>
#include <vector>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, k; cin >> n >> k;
        vector<vector<int>> vec(n, vector<int> (n));
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cin >> vec[i][j];
            }
        }
        
        /*for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cout<<vec[i][j] << " ";
            }
            cout << endl;
        }*/

        int mini = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(vec[i][j] != vec[n-i-1][n-j-1]){
                    mini++;
                    //cout << "HIHIHI" << endl;
                }
            }
            
        }
        mini /= 2;
        
        /*tmp = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<n/2; j++){
                if(vec[i][j] != vec[n-i-1][n-j-1]){
                    tmp++;
                    //cout << "HAHAHA" << endl;
                }
            }
            
        }
        mini = min(tmp, mini);*/
        //cout << mini << endl;

        /*if(mini == k || ((k-mini)%2 == 0 && n%2==0 && mini<=k) || (n%2 && mini <= k)){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }*/
        
        if(mini > k){
            cout << "No\n";
        }else{
            int diff = k-mini;
            if(n & 1) cout << "Yes\n";
            else if(diff & 1) cout << "No\n";
            else cout << "Yes\n";
        }
    }

    return 0;
}