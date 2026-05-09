#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;
        vector<vector<int>> adj(n);
        for(int i=0; i<m; i++){
            int a, b; cin >> a >> b;
            a--, b--;

            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        vector<int> color(n, -1);

        int ans = 0;

        for(int i=0; i<n; i++){
            if(color[i] != -1) continue;

            color[i] = 0;
            queue<int> q;
            q.push(i);

            vector<int> colors = {0, 0};

            bool pos = true;

            while(!q.empty()){
                int node = q.front(); q.pop();
                colors[color[node]]++;

                for(auto c : adj[node]){
                    if(color[c] == color[node]){
                        pos = false;
                    }else if(color[c] == -1){
                        color[c] = 1 - color[node];
                        q.push(c);
                    }
                }
            }

            if(pos){
                ans += max(colors[0], colors[1]);
            }
        }

        cout << ans << endl;
    }

    return 0;
}