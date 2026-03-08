#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <algorithm>
#include <climits>
using namespace std;

#define int long long

signed main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> sticks(n);
        map<int, int> st; 
        set<int> doubles;
        vector<int> edges;

        int smallestD = LLONG_MAX;
        int quadrat = LLONG_MAX;
        for(int i=0; i<n; i++){
            cin >> sticks[i];
            st[sticks[i]]++;
            if(st[sticks[i]] > 1){
                smallestD = sticks[i];
                doubles.insert(sticks[i]);
                if(st[sticks[i]] >= 4) quadrat = sticks[i];
            }
        }

        if(quadrat != LLONG_MAX){
            //cout << "1\n";
            cout << quadrat << " " << quadrat << " " << quadrat  << " " << quadrat;
        cout << endl;
        }else if(doubles.size() >= 2){
            //cout << "2\n";
            cout << *doubles.begin() << " " << *doubles.begin() << " " << *std::next(doubles.begin(), 1) << " " << *std::next(doubles.begin(), 1);
        cout << endl;
        }else if(smallestD == LLONG_MAX){
            cout << "-1\n";
        }else{
            int counter = 0;
            for(int i=0; i<n; i++){
                if(sticks[i] != smallestD || counter >= 2){
                    edges.push_back(sticks[i]);
                }else{
                    counter++;
                }
            }
            bool pos = false;
            sort(edges.begin(), edges.end());
            for(int i=0; i<edges.size()&&!pos; i++){
                if(edges[i+1]-edges[i] < 2*smallestD){
                    //a is the same size as the sides
                    cout << edges[i+1] << " " << edges[i] << " " << smallestD << " " << smallestD << endl;
                    pos = true;
                }
            }
            if(!pos){
                cout << "-1\n";
            }
        }
    }

    return 0;
    
}