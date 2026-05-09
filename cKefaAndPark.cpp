#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> adj;
vector<int> cats;
vector<int> vis;
int counter = 0;
int m;

void dfs(int n, int cat){
    vis[n] = true;
    if(cats[n]) cat++;
    else cat = 0;

    if(cat > m){
        return;
    }

    bool pos = false;
    for(int c : adj[n]){
        if(!vis[c]) {
            dfs(c, cat);
            pos = true;
        }
    }

    if(!pos){
        counter++;
    }
}

int main(){
    int n; cin >> n >> m;
    cats = vector<int> (n);
    vis = vector<int>(n, false);
    for(int i=0; i<n; i++){
        cin >> cats[i];
    }

    adj =vector<vector<int>> (n);
    for(int i=0; i<n; i++){
        int a, b; cin >> a >> b; 
        a--, b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    dfs(0, 0);
    cout << counter;

    return 0;
}