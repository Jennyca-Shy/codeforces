#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        map<int, int> cnt;
        for(int i=0; i<n; i++){
            int temp; cin >> temp;
            cnt[temp]++;
        }

        if(cnt.size()>2){
            cout << "No\n";
        }else if(cnt.size()==1){
            cout << "Yes\n";
        }else{
            vector<int> look;
            for(auto i : cnt) look.push_back(i.second);
            if(abs(look[0]-look[1]) <= 1) cout << "Yes\n";
            else cout << "No\n";
        }
    }

    return 0;
}