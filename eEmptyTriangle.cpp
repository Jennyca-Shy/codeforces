#include <algorithm>
#include <iostream>
#include <iterator>
#include <random>
#include <vector>
using namespace std;

int main(){
    mt19937 mt(727);
    uniform_int_distribution uni(1,3);
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int>vec(n);
        for(int i=0;i<n;i++)vec[i]=i+1;
        shuffle(begin(vec),end(vec),mt);

        int a = vec[0], b = vec[1], c = vec[2];

        while(true){
            cout << "? " << a << " " << b << " " << c << endl;
            int ans; cin >> ans;
            if(ans == 0) break;
            int swap=uni(mt);
            if(swap == 1){
                a = ans;
            }else if(swap == 2){
                b = ans;
            }else{ 
                c = ans;
            }
        }
        cout << "! " << a << " " << b << " " << c << endl;
    }

    return 0;
}