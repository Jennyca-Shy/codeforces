#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, q; cin >> n >> q;
        vector<int> a(n);
        vector<int> b(n);

        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        for(int i=0; i<n; i++){
            cin >> b[i];
        }

        vector<int> sums(n+1, 0);
        
        a[n-1] = max(a[n-1], b[n-1]);
        for(int i=n-2; i>=0; i--){
            a[i] = max(a[i], b[i]);
            a[i] = max(a[i], a[i+1]);
            a[i] = max(a[i], b[i+1]);
        }
        
        for(int i=1; i<=n; i++){
            sums[i] = sums[i-1]+a[i-1];
        }
        
        /*for(auto i : sums){
            cout << i << " ";
        }
        cout << endl;*/

        while(q--){
            int l, r; cin >> l >> r;
            cout << sums[r]-sums[l-1] << " ";
        }
        cout << endl;
    }

    return 0;
}