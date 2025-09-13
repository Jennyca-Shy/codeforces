#include <bits/stdc++.h>
using namespcae std;

int main(){
    int n; cin >> n;

    for(int i=0; i<n; i++){
        int m; cin >> m;
        string code; cin >> code;
        set<char> vork;
        int len = 0;

        for(int j=0; j<m; j++){
            vork.insert(code[j]);
        }
    }

    return 0;
}



#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie();
    cout.tie();
    long long t; cin >> t;

    for(long long j=0; j<t; j++){
        long long n, a, b; cin >> n >> a >> b;
        long long dif = 0;
        long long cost = 0;

        if(a < b){
            dif = b+1-a;
            dif = min(n, dif);
            //cout << "diff: " << dif << endl;
            int i2 = (dif*(dif+1))/2;
            cost += (b+1)*dif-i2;
            /*for(long long i=1; i<=dif && i <= n; i++){
                cost += b-i+1;
                //cout << "b-i+1: " << b-i+1 << endl;
            }*/
        }
        int rest = n-dif;
        int rest2 = max(rest, 0);
        cost += rest2*a;

        cout << cost << endl;
    }
    return 0;
}

