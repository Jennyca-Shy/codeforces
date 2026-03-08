#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> adj;
vector<vector<vector<int>>> up10;
vector<vector<int>> citizens;
vector<int> in, out;
vector<vector<int>> jump;

int times = 1;

vector<int> removeExtra(vector<int> cit){
    if(cit.size() > 10) {
        cit.resize(10);
        cout << "RESIZED!!!!!!";
    }
    return cit;
}

vector<int> mergeTwo(const vector<int> &a, const vector<int> &b){
    vector<int> res;
    res.reserve(20);
    merge(a.begin(), a.end(), b.begin(), b.end(), back_inserter(res));
    if (res.size() > 10) res.resize(10);
    return res;
}

void dfs(int node, int par){
    cout << "Node: " << node << ", par: " << par << endl;
    in[node] = times;
    jump[node][0] = par;
    if(par != -1) up10[node][0] = mergeTwo(citizens[node], up10[par][0]);
    else {
        up10[node][0] = citizens[node];
        cout << "EMERGENCY ";
        for(auto i : citizens[node]) cout << i << " ";
        cout << endl;
    }
    
    for(auto i : up10[node][0]) cout << i << " ";
    cout << endl;

    times += 1;
    for(auto child : adj[node]){
        if(in[child] == -1){
            dfs(child, node);
        }
    }
    out[node] = times;
}

int main(){
    int n, m, q; cin >> n >> m >> q;
    adj = vector<vector<int>> (n);
    citizens = vector<vector<int>> (n);
    up10 = vector<vector<vector<int>>> (n, vector<vector<int>> (30));
    in = vector<int> (n, -1);
    out = vector<int> (n);
    jump = vector<vector<int>> (30, vector<int> (n, 0));

    for(int i=0; i<n-1; i++){
        int a, b; cin >> a >> b; a--, b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int id=0; id<m; id++){
        int node; cin >> node; node--;
        citizens[node].push_back(id);
    }
    
    /*cout << "HEHEHEHE \n";
    for(int i=0; i<n; i++){
        cout << i << ": ";
        for(auto j : citizens[i]){
            cout << j << " ";
        }
        cout << endl;
    }*/

    for (int i=0; i<n; i++){
        sort(citizens[i].begin(), citizens[i].end());
        citizens[i] = removeExtra(citizens[i]);
    }
    
    /*cout << "whyyyy";
    for(int i=0; i<n; i++){
        cout << i << ": ";
        for(auto j : citizens[i]){
            cout << j << " ";
        }
        cout << endl;
    }*/

    dfs(0, -1);
    
    /*cout << "success";
    for(int i=0; i<n; i++){
        cout << i << ": ";
        for(auto j : citizens[i]){
            cout << j << " ";
        }
        cout << endl;
    }
    
    cout << "HEEEE : " << citizens[0][0];*/
    
    for(int i=1; i<30; i++){
        for(int j=0; j<n; j++){
            jump[i][j] = jump[i-1][jump[i-1][j]];
            up10[i][j] = mergeTwo(up10[i][j], up10[i][j]);
        }
    }
    
    for(int i=0; i<n; i++){
        cout << i << ": ";
        for(auto j : up10[i][0]){
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}