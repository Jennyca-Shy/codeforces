#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>
using namespace std;

string s; 
struct Node {
    int m, o, c;
};

int zp;
vector<Node> seg;

Node merge(Node L, Node R){
    Node sol;
    int x = min(L.o, R.c);
    sol.m = L.m+R.m+x;
    sol.o = R.o+L.o-x;
    sol.c = R.c+L.c-x;

    return sol;
}

void build(){
    for(int i=zp; i<zp+s.size(); i++){
        if(s[i-zp] == '('){
            seg[i] = {0, 1, 0};
        }else{
            seg[i] = {0, 0, 1};
        }
    }
    for(int i=zp-1; i>0; i--){
        Node L = seg[2*i], R = seg[2*i+1];
        seg[i] = merge(L, R);
    }
}

Node query(int l, int r){
    Node left = {0, 0, 0};
    Node right = {0, 0, 0};

    l+=zp; r+=zp;

    while(l<=r){
        if(l%2){
            left = merge(left, seg[l]);
            l++;
        }
        if(r%2 == 0){
            right = merge(seg[r], right);
            r--;
        }

        l/=2;
        r/=2;
    }
    return merge(left, right);
}

void solve(){
    int l, r; cin >> l >> r;

    Node ans = query(l-1, r-1);
    cout << 2*ans.m << "\n";
}

int main(){
    cin >> s;
    int t; cin >> t;
    zp = 1<< (int)ceil(log2(s.size()));
    seg.assign(2 * zp, {0, 0, 0});
    
    build();

    while(t--){
        solve();
    }

    return 0;
}