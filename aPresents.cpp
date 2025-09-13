#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> pres(n);

    for(int i=0; i<n; i++){
        int t; cin >> t; t--;
        pres[t] = i;
    }

    for(int i=0; i<n; i++){
        cout << pres[i]+1 << " ";
    }
    return 0;
}