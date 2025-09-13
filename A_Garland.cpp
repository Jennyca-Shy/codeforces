#include <bits/stdc++.h>
using namespace std;

int main(){
    int cases; cin >> cases;

    for(int i=0; i<cases; i++){
        string garland; cin >> garland;
        vector<int> bulbs(4, 0);
        for(int j=0; j<garland.size(); j++){
            bulbs[j-1] += 1;
        }
        int temp = 0;
        for(int j=0; j<4; j++){
            if(bulbs[j] != 0){
                temp++;
            }
        }
    }

    return 0;
}
