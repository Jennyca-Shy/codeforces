#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> quali(n);
    for(int i=0; i<n; i++) cin >> quali[i];

    int q; cin >> q;
    vector<int> tree(n, -1);
    for(int i=0; i<q; i++){
        int a, b, c; cin >> a >> b >> c;
        a--, b--;
        if(tree[b] == -1) tree[b] = c;
        else if(tree[b] > c) tree[b] = c;c
    }

    int without = 0, sums = 0;
    for(int i=0; i<n; i++){
        if(tree[i] == -1) without++;
        else sums+=tree[i];
    }

    if(without > 1){
        cout << "-1\n";
    }else{
        cout << sums << "\n";
    }

    return 0;
}