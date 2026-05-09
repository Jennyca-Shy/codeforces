#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include <queue>
using namespace std;

int main(){
    int t; cin >> t;
    
    while(t--){
        typedef pair<int, int> pi;

        int n; cin >> n;
        vector<int> vec(n);
        priority_queue<pi> pq;
        for(int i=0; i<n; i++){
            cin >> vec[i];
            pq.push({vec[i], i});
        }

        int op = 0;
        int ind = n-1;
        while(ind > 0){
            int maxiIndex = n+100000;
            while(maxiIndex > ind){
                maxiIndex = pq.top().second;
                pq.pop();
            }
            ind = maxiIndex;
            op++;
        }
        cout << op << endl;
    }

    return 0;
}