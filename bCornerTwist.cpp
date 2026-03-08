#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;
        vector<string> a(n);
        vector<string> b(n);

        bool pos = true;

        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        for(int i=0; i<n; i++){
            int sumA = 0, sumB = 0;
            cin >> b[i];
            for(int j=0; j<m; j++){
                sumB += (int)b[i][j];
                sumA += (int)a[i][j];
            }
            if(sumA%3 != sumB%3) pos = false;
        }

        for(int i=0; i<m&&pos; i++){
            int sumA = 0, sumB = 0;
            for(int j=0; j<n; j++){
                sumB += (int)b[i][j];
                sumA += (int)a[i][j];
            }
            if(sumA%3 != sumB%3) pos = false;
        }

        if(pos) cout <<  "YES\n";
        else cout << "NO\n";
    }

    return 0;
}