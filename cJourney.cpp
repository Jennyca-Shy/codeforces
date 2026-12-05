#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

vector<vector<int>> adj;
vector<bool> vis;
vector<double> ans;

void dfs(int node, int len, double prob){
    //cout << fixed << setprecision(5) << "Node:" << node << " -> " << prob << endl;
    vis[node] = true;
    
    int cnt = 0;
    for(auto i : adj[node]){
        if(!vis[i]) cnt++;
    }
    
    if(cnt == 0){
        ans[len]+=prob;
        //cout << fixed << setprecision(5) << "not visited Node:" << node << " -> " << prob << endl;
        return;
    }
    
    double probability = 1.0/cnt;
    bool visited = false;
    for(auto child : adj[node]){
        if(vis[child]) continue;
        dfs(child, len+1, prob*probability);
        visited = true;
    }
}

int main(){
    int n; cin >> n;
    adj = vector<vector<int>> (n);
    ans = vector<double>(n+1);

    for(int i=0; i<n-1; i++){
        int a, b; cin >> a >> b;
        a--, b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vis = vector<bool> (n, false);

    dfs(0, 0, 1.0);

    double sol = 0;
    for(int i=0; i<n; i++){
        sol+=i*ans[i];
    }

    cout << fixed << setprecision(15) << sol << endl;
    
    /*for(auto i : ans){
        cout << i << " ";
    }*/

    return 0;
}