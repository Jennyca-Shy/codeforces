#include <iostream>
#include <string>
#include <vector>
#include <set>
using namespace std;

vector<bool> vis;
vector<set<int>> adj;
vector<int> deg;


int v, e;
void dfs(int node){
    vis[node] = true;
    v++;
    e+=deg[node];

    for(auto c : adj[node]){
        if(!vis[c]) dfs(c);
    }
}


int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        adj = vector<set<int>> (n);
        vis = vector<bool>(n);
        deg = vector<int>(n, 0);

        for(int i=0; i<n; i++){
            int a; cin >> a; a--;

            adj[a].insert(i);
            adj[i].insert(a);

            deg[a]++, deg[i]++;
        }

        int parts = 0, cyc = 0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                dfs(i);

                int edge = s/2;
                if(e == v){
                    cyc++;
                }else{
                    parts++;
                }
            }
        }

        cout << min(cyc+1, parts) << " " << parts << endl;
    }

    return 0;
}