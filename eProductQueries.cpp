#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> a(n+1, n+10);

        for(int i=0; i<n; i++){
            int tmp; cin >> tmp;
            a[tmp] = 1;
        }
        
        /*for(int i=1; i<=n; i++){
                cout << a[i] << " ";
            }
            cout << endl;*/

        for(int i=1; i<=n; i++){
            //cout << "i: " <<i << endl;
            for(int j=i; j<=n; j+=i){
                a[j] = min(a[j], (a[j/i]+a[i]));
                //cout << "j: " << j << " " << a[j] << " " << a[j];
            }
            /*for(int i=1; i<=n; i++){
                cout << a[i] << " ";
            }
            cout << endl;*/
        }
        for(int i=1; i<=n; i++){
            if(a[i] == n+10){
                cout << "-1 ";
            }else{
                cout << a[i] << " ";
            }
        }
        cout << endl;
    }

    return 0;
}