#include <iostream>
#include <vector>
#include <queue>
#include <limits.h>

using namespace std;

int main(){
    typedef pair<int, int> pi;
    int n, m; cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n);

    for(int i=0; i<n; i++){
        int a, b, d; cin >> a >> b >> d;
        a--, b--;

        adj[a].push_back({d, b});
        adj[b].push_back({d, a});
    }

    vector<int> distance(n, INT_MAX);
    priority_queue<pi, vector<pi>, greater<pi>> pq;
    pq.push({0, 0});

    while(!pq.empty()){
        int d = pq.top().first, n = pq.top().second;
        pq.pop();

        if(distance[n] <= d) continue;

        distance[n] = d;

        for(auto c : adj[d]){
            pq.push({c.first+d, c.second});
        }
    }

    for(int i=1; i<n; i++){
        cout << distance[i] << " ";
    }
    cout << endl;

    return 0;
}