#include <iostream>
#include <vector>
using namespace std;

#define int long long

void solve(){
    int n; cin >> n;
    string s; cin >> s;

    vector<vector<int>> nxt(n+1, vector<int>(10, n));
    for(int i=n-1; i>=0; i--){
        for(int j=0; j<10; j++){
            nxt[i][j] = nxt[i+1][j];
        }
        nxt[i][s[i]-'0'] = i;
    }

    vector<int> diffM(n+1, 0);
    vector<int> diffK(n+1, 0);
    for(int i=n-1; i>=0; i--){
        int r25, r26;
        int next = nxt[i][2];
        next = nxt[next][0];
        next = nxt[next][2];
        r25 = nxt[next][5];
        r26 = nxt[next][6];

        int cnt = n-i;
        diffM[i] += cnt;
        --diffK[i+1];
        
        if(r25 < r26){
            cnt = r26-r25;
            diffM[i] -= cnt;
            diffK[r25+1]++;
            if(r26<n){
                diffK[r26+1]--;
            }
        }
    }

    int sum = 0, add = 0;
    for(int i=0; i<n; i++){
        sum += diffM[i];
        add += diffK[i];
        sum += add;
        cout << sum << " ";
    }
    cout << "\n";
}

signed main(){
    int t; cin >> t;

    while(t--){
        solve();
    }

    return 0;
}