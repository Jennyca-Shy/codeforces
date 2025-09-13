#include <bits/stdc++.h>
using namespace std;

int main(){
    string one, two; cin >> one >> two;

    string ans = "";
    for(int i=0; i<one.size(); i++){
        if(one[i] == two[i]) ans += "0";
        else ans += "1";
    }
    cout << ans;
    return 0;
}
