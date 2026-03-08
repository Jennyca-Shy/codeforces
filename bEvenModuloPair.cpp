#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        
        int even1 = -1, even2 = -1;
        for(int i=0; i<n; i++){
            cin >> vec[i];
            if(vec[i]%2==0){
                if(even1 == -1){
                    even1 = vec[i];
                }else{
                    even2 = vec[i];
                }
            }
        }

        if (even1 != -1 && even2 != -1) {
            cout << even1 << " " << even2 << "\n";
            continue;
        }

        bool found = false;
        for (int i = 0; i < n && !found; i++) {
            for (int j = i + 1; j < n && !found; j++) {
                if ((vec[j] % vec[i]) % 2 == 0) {
                    cout << vec[i] << " " << vec[j] << "\n";
                    found = true;
                }
            }
        }

        if (!found) cout << -1 << "\n";

    }

    return 0;
}