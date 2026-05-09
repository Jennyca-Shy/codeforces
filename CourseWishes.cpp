#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, k; cin >> n >> k;
        vector<int> cap(k);
        for(int i=0; i<k; i++){
            cin >> cap[i];
        }

        vector<pair<int, int>> wish(n);
        for(int i=0; i<n; i++){
            int lv; cin >> lv;
            wish[i] = {lv, i};
        }

        sort(wish.begin(), wish.end());

        int sol = 0;
        vector<int> print;
        for(int i=n-1; i>=0&&sol<=1000; i--){
            int moves = k+1-wish[i].first;
            sol += moves;
            for(int j=0; j<moves; j++){
                print.push_back(wish[i].second);
            }
        }

        if(sol <= 1000){
            cout << sol << endl;
            for(auto i : print){
                cout << i+1 << " ";
            }
            cout << endl;
        }else{
            cout << -1 << endl;
        }
    }

    return 0;
}