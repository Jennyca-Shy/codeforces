#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> vec(n);
        for(int i=0; i<n; i++){
            cin >> vec[i];
        }

        bool poss = false;
        int a, b, c;
        for(int i=1; i<n-1&&!poss; i++){
            if(vec[i-1]<vec[i] && vec[i]>vec[i+1]){
                poss = true;
                a = i;
                b = i+1;
                c = i+2;
            }
        }
        if(poss){
            cout << "Yes\n";
            cout << a << " " << b << " " << c << "\n";
        }else{
            cout << "No\n";
        }
    }

    return 0;
}