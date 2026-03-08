#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;
        multiset<int> swords;
        for(int i=0; i<n; i++){
            int k; cin >> k;
            swords.insert(k);
        }

        vector<pair<int, int>> monster(m);
        vector<pair<int, int>> monster0;
        vector<pair<int, int>> monster1;
        for(int i=0; i<m; i++){
            cin >> monster[i].first;
        }
        for(int i=0; i<m; i++){
            cin >> monster[i].second;
            if(monster[i].second == 0){
                monster0.push_back({monster[i]});
            }else{
                monster1.push_back({monster[i]});
            }
        }
 
        sort(monster0.begin(), monster0.end());
        sort(monster1.begin(), monster1.end());

        int counter = 0;

        for(auto [a, b] : monster1){
            auto sw = swords.lower_bound(a);
            if(sw == swords.end()){
                cout << a << " " << b << endl;
                break;
            }
            int dmg = *sw;
            swords.erase(sw);
            swords.insert(max(dmg, b));
            counter++;
        }

        for(auto [a, b] : monster0){
            auto sw = swords.lower_bound(a);
            if(sw == swords.end()){
                cout << a << " " << b << endl;
                break;
            }
            int dmg = *sw;
            swords.erase(sw);
            counter++;
        }

        cout << counter << endl;
    }

    return 0;
}