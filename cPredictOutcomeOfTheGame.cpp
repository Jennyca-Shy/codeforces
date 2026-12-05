#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int a, b, c, d; cin >> a >> b >> c >> d;

        if(a%3){
            cout << "NO\n";
            continue;
        }

        bool pos = false;

        for(int s1 : {-1, 1}){
            for(int s2 : {-1, 1}){
                int d1 = s1*c, d2 = s2*d;

                int val = a+d1-d2;
                if(val%2 != 0){
                    continue;
                }

                int x2 = val/3, x1 = x2+d1, x3 = x2-d2;

                if(x2>=0 && x1>=0 && x3>=0 && x2<=a/3 && x1<=a/3 && x3<=a/3){
                    cout << "YES\n";
                    pos = true;
                    continue;
                }
            }
        }

        if(!pos) cout << "NO\n";
    }

    return 0;
}