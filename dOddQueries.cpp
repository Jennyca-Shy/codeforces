#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, q; cin >> n >> q;
        vector<int> odds(n+1, 0);
        for(int i=1; i<n+1; i++){
            int temp; cin >> temp;
            odds[i] = odds[i-1];
            if(temp%2==1){
                odds[i]++;
            }
        }
        bool odd = false;
        if(odds[n] %2 == 1){
            odd = true;
        }
        for(int i=0; i<q; i++){
            int l, r, k; cin >> l >> r >> k;
            int changing = odds[r]-odds[l-1];
            if(k%2!=0){
                changing = (r-l+1)-changing;
                if(changing%2==0){
                    if(odd){
                        cout << "YES" << endl;
                    }else{
                        cout << "NO" << endl;
                    }
                }else{
                    if(odd){
                        cout << "NO" << endl;
                    }else{
                        cout << "YES" << endl;
                    }
                }
            }else{
                if(changing%2==0){
                    if(odd){
                        cout << "YES" << endl;
                    }else{
                        cout << "NO" << endl;
                    }
                }else{
                    if(odd){
                        cout << "NO" << endl;
                    }else{
                        cout << "YES" << endl;
                    }
                }
            }
        }
    }

    return 0;
}