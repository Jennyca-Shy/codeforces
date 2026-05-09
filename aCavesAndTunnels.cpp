// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

int n, zp;
int max_depth;
vector<vector<int>>adj;
vector<int> seg_tree, sz, disc, head, depth, parent, heavy;
// node, 2^n up
vector<vector<int>>up;

int discT = 0;

int dfs1(int node, int cur_d, int par = -1){
    parent[node] = par;
    int subSize = 1;
    
    int highest_val = -1;
    int highest_node = -1;
    depth[node] = cur_d;
    max_depth = max(cur_d, max_depth);

    for(auto c : adj[node]){
        if(c==par) continue;
        int w1 = dfs1(c, cur_d+1, node);
        subSize += w1;
        if(w1 > highest_val){
            highest_val = w1;
            highest_node = c;
        }
    }

    heavy[node] = highest_node;
    sz[node] = subSize;

    return subSize;
}

void dfs2(int node){
    disc[node] = discT++;
    if(parent[node] != -1 && heavy[parent[node]] == node){
        head[node] = head[parent[node]];
    }else{
        head[node] = node;
    }
    // len[node] = depth[node] - depth[head[node]];
    // zuerst heavy knoten abgehen
    if(heavy[node] != -1) dfs2(heavy[node]);
    for(auto c : adj[node]){
        if(c==parent[node] || c==heavy[node]) continue;
        dfs2(c);
    }
}

void update(int node, int val){
    int pos = node+zp;
    seg_tree[pos] += val;
    pos/=2;
    while(pos >= 1){
        seg_tree[pos] = max(seg_tree[pos*2], seg_tree[pos*2+1]);
        pos/=2;
    }
}

int seg_tree_query(int l, int r){
    l += zp; r += zp;
    int output = 0;
    while(l < r){
        if(l%2==1){
            output = max(seg_tree[l], output);
            l++;
        }
        l/=2;
        if(r%2==0){
            output = max(seg_tree[r], output);
            r--;
        }
        r/=2;
    }
    if(l==r){
        output = max(output, seg_tree[l]);
    }
    return output;
}

void binary_lifting(){
    int up_size = 31;
    up.resize(n, vector<int>(up_size, -1));
    for(int i=0; i<n; i++){
        up[i][0] = parent[i];
    }
    for(int j = 1; j < up_size; j++){
        for(int i = 0; i < n; i++){
            int first_up = up[i][j-1];
            if(first_up != -1){
                up[i][j] = up[first_up][j-1]; 
            }
        }
    }
}

int lift(int a, int val){
    if(val == 0) return a;
    for(int i = 30; i >= 0; i--){
        if((1<<i)& val){
            a = up[a][i];
            if(a==-1)break;
        }
    } 
    return a;
}

int lca(int a, int b){
    // a als tieferer knoten
    if(depth[b] > depth[a]){
        swap(a,b);
    }
    a = lift(a, depth[a]-depth[b]);
    if(a==b){
        return max(0, a);
    }
    if(a <= 0 || b <= 0){
        return 0;
    }

    // jetzt beide immer logarithmisch hochbringen, solange lift[a] != lift[b]

    for(int i = (int)up[0].size()-1; i >= 0; i--){
        if(up[a][i] != -1 && up[b][i] != -1 && up[a][i] != up[b][i]){
            a = up[a][i];
            b = up[b][i];
        }
    }
    return parent[a];
}

int find_path(int a, int anc) {
    int val = -1;
    while (head[a] != head[anc]) {
        val = max(val, seg_tree_query(disc[head[a]], disc[a]));
        if(parent[head[a]] == -1){
            a = 0;
            break;
        }
        a = parent[head[a]];
    }
    
    val = max(val, seg_tree_query(min(disc[a], disc[anc]), max(disc[a], disc[anc])));
    
    return val;
}

int tree_query(int a, int b){
    // wir teilen den pfad in 2 abschnitte:
    // a -> lca(a,b)
    // b -> lca(a,b)
    int anc = lca(a,b);
    int first = find_path(a, anc);
    int second = find_path(b, anc);

    return max(first, second);
}

int main() {
	cin >> n;
    unsigned int m = n;
    zp = bit_ceil(m);

    adj.resize(n);
    seg_tree.resize(2*zp, 0);
    disc.resize(n, -1);
    head.resize(n);
    depth.resize(n, -1);
    parent.resize(n, -1);
    heavy.resize(n, -1);
    sz.resize(n);
    
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        a--; b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    // werden wirklihc alle nodes besucht?
    dfs1(0,0);
    dfs2(0);

    binary_lifting();

    // jetzt queries einlesen

    int q; cin >> q;
    while(q--){
        char c; int a, b;
        cin >> c >> a >> b;
        if(c == 'I'){
            // update (a increased by b)
            a--;
            update(disc[a], b);
        }else{
            // query (von a nach b)
            a--; b--;
            cout << tree_query(a,b) << endl;
        }
    }

    return 0;
}
