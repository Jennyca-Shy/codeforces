#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> arr(n);
        vector<int> shorty;
        int belowZero = 0, aboveZero = 0, zero = 0;
        for(auto i : arr){
            cin >> i;
            if(i == 0){
                if(zero < 3){
                    shorty.push_back(i);
                }
                zero++;
            }else if(i>0){
                if(aboveZero < 3){
                    shorty.push_back(i);
                }
                aboveZero++;
            }else{
                if(belowZero < 3){
                    shorty.push_back(i);
                }
                belowZero++;
            }
        }

        if(belowZero > 2 || aboveZero > 2){
            cout << "No\n";
            continue;
        }

        bool pos = true;
        for(int i=0; i<shorty.size()&&pos; i++){
            for(int j=i+1; j<shorty.size()&&pos; j++){
                for(int k=j+1; k<shorty.size()&&pos; k++){
                    int ans = shorty[i]+shorty[j]+shorty[k];
                    bool found = false;
                    //cout << "Ans: " << ans << endl;
                    for(int m=0; m<shorty.size()&&!found; m++){
                        if(ans == shorty[m]){
                            found = true;
                            //cout << m << endl;
                        }
                    }

                    if(!found){
                        pos = false;
                        //cout << i << " " << j << " " << k << endl;
                    }
                }
            }
        }

        if(pos){
            cout << "Yes\n";
        }else{
            cout << "No\n";
        }
    }

    return 0;
}