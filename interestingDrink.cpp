#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> drinks(n);
    for(int i=0; i<n; i++){
        cin >> drinks[i];
    }
    sort(drinks.begin(), drinks.end());

    int q; cin >> q;
    for(int i=0; i<q; i++){
        int temp; cin >> temp; 
        auto lower = lower_bound(drinks.begin(), drinks.end(), temp);
        cout << *lower << endl;
    }

    return 0;
}