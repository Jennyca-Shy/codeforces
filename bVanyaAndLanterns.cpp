#include <iostream>
#include <vector>
#include <set>
#include <iomanip>
#include <iostream>
#include <limits>
#include <numbers>

using namespace std;

int main(){
    int n, l; cin >> n >> l;
    set<int> lamps;
    for(int i=0; i<n; i++){
        int t; cin >> t;
        lamps.insert(t);
    }

    int bef = 0, dist = 0;

    for(auto i : lamps){
        dist = max(i-bef, dist);
        bef = i;
    }

    dist = max(l-bef, dist);

    cout << setprecision(10) << dist/2 << endl;

    return 0;
}