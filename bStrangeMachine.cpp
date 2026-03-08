#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, q; cin >> n >> q;
        string s; cin >> s;
        vector<int> op;
        int i = 0;
        bool bExists = false;
        while(i < n){
            if(s[i] == 'B'){
                op.push_back(2);
                bExists = true;
                i++;
            }else{
                int iNew = i+1;
                while(s[iNew] == 'A'){
                    iNew++;
                }
                op.push_back(i-iNew);
                i = iNew;
            }
        }

        for(int i=0; i<q; i++){
            int a; cin >> a;
            int times = 0;
            int index = 0;
            if(!bExists){
                cout << a << endl;
            }else{
                while(a != 0){
                    if(op[index] == 2){
                        a = int(a/2);
                        times++;
                    }else{
                        if(a > op[index]*-1){
                            a += op[index];
                            times -= op[index];
                        }else{
                            times += a;
                            a = 0;
                        }
                        
                    }
                    index = (index+1)%op.size();
                }
                cout << times << endl;
            }
            
        }

        /*for(auto i : op){
            cout << i << " ";
        }
        cout << endl;*/
    }

    return 0;
}