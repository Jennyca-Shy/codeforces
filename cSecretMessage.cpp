#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, k; cin >> n >> k;
        //strips[i][j] = num
        //i : position
        //j : letter
        //num : vorkommen 
        vector<vector<int>> strips(n, vector<int>(26, 0));
        for(int i=0; i<k; i++){
            string s; cin >> s;
            for(int j=0; j<n; j++){
                int c = s[j]-97;
                strips[j][c]++;
            }
        }

        bool solFound = false;

        //find a good length i
        for(int i=1; i<=n&&!solFound; i++){
            //length i not possible
            if(n%i){
                continue;
            }
            //times the string appears
            int times = n/i;
            //pos with length i?
            bool pos = true;
            vector<char> ans(i);
            //try for each pos of string with length i
            for(int j=0; j<i&&pos; j++){
                //try each letter
                bool posLetter = false;
                for(int k=0; k<26; k++){
                    bool pos2 = true;
                    //try for each occuring place
                    for(int position=j; position<n&&pos2; position+=i){
                        if(strips[position][k] == 0){
                            pos2 = false;
                        }
                    }
                    if(pos2){
                        posLetter = true;
                        ans[j] = 'a'+k;
                    }
                }
                if(!posLetter){
                    pos = false;
                }
            }
            if(pos){
                for(int m=0; m<times; m++){
                    for(auto chara : ans){
                        cout << chara;
                    }
                }
                
                cout << endl;
                solFound = true;
            }
        }
    }

    return 0;
}