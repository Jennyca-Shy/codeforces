#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> group;
vector<int> groupSize;
vector<vector<int>> adj;

void dfs(int node, int gr){
    group[node] = gr;
    groupSize[gr]++;

    for(auto i : adj[node]){
        if(group[i] == -1){
            dfs(i, gr);
        }
    }
}

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        adj = vector<vector<int>> (n);
        for(int i=0; i<n; i++){
            int t; cin >> t;
            t--;
            adj[i].push_back(t);
        }

        group = vector<vector<int>> (n, -1);
        groupSize = vector<int> (n);
        for(int i=0; i<n; i++){
            if(group[i] == -1){
                dfs(i, i);
            }
        }

        vector<bool> vis(n, false);
        int sol = 0;
        for(int i=0; i<n; i++){
            int a; cin >> a; a--;
            int aGroup = group[a];
            if(!vis[aGroup]){
                vis[aGroup] = true;
                sol += groupSize[aGroup];
            }
            cout << sol << endl;
        }
    }

    return 0;
}