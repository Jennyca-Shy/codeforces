#include <iostream>
#include <vector>
#include <set>
using namespace std;

vector<set<int>> adj;
vector<bool> vis;
int cnt = 0;

int dfs(int node){
    cnt++;
    vis[node] = true;

    for(auto elem : adj[node]){
        if(!vis[elem]){
            dfs(node);
        }
    }
}

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        adj = vector<set<int>>(n);

        for(int i=0; i<n; i++){
            int a, b; cin >> a >> b;
            a--, b--;

            adj[a].insert(b);
            adj[b].insert(a);
        }

        vis = vector<bool> (n, false);
        bool pos = true;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                cnt = 0;
                dfs(i);
            }
            if(cnt > n/2){
                pos = false;
            }
        }

        if(pos){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }

    return 0;
}