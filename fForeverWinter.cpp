#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;
        vector<vector<int>> adj(n);

        for(int i=0; i<m; i++){
            int u, v; cin >> u >> v; 
            u--, v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int x, y;
        for(int i=0; i<n; i++){
            if(adj[i].size() == 1){
                int par = adj[i][0];
                y = adj[par].size();
                for(auto grandPa : adj[par]){
                    if(adj[grandPa].size() != 1){
                        x = adj[grandPa].size();
                        break;
                    }
                }
                break;
            }
        }

        cout << x << " " << y << "\n";
    }

    return 0;
}