#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> adj;
//Cizizen that live from the root to the index
vector<vector<int>> citizen;
vector<int> depth;

void dfs(int cur, int d, vector<int> cit){
    depth[cur] = d;
    citizen.push_back(cit);
    
    cout << "Node: " << cur << endl << "Citizens: " << endl;
    for (int elem : cit) cout << elem << " ";
    cout << endl;

    for(auto child : adj[cur]){
        if(depth[child] == -1){
            cout << "Child: " << child << endl;
            vector<int> newCit = cit;
            cout << "Index: " << citizen[child][0] << endl << endl;
            if(citizen[child].size() > 0) newCit.push_back(citizen[child][0]);
            dfs(child, d+1, cit);
        }
    }
}

int main(){
    int n, m, q; cin >> n >> m >> q;
    adj = vector<vector<int>> (n);
    depth = vector<int> (n, -1);   
    citizen = vector<vector<int>> (n);

    for(int i=0; i<n-1; i++){
        int a, b; cin >> a >> b; a--, b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i=0; i<m; i++){
        int tmp; cin >> tmp; tmp--;
        citizen[i].push_back(tmp);
    }

    vector<int> startCit; 
    startCit.push_back({});
    
    dfs(0, 0, startCit);

    cout << "Success!";

    return 0;
}