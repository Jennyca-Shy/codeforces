#include <iostream>
#include <vector>
using namespace std;

int main(){
    string s; cin >> s;

    int q; cin >> q;

    while(q--){
        int l, r, k; cin >> l >> r >> k;
        l--, r--;
        
        if(r == l) continue;

        k = k%(r-l+1);
        string modified = s.substr(0, l) + s.substr(r-k+1, k) + s.substr(l, r-l+1-k) + s.substr(r+1, s.size()-r);
        s = modified;
        //cout << s << endl;
    }
    
    cout << s;

    return 0;
}