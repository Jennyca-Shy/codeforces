#include <bits/stdc++.h>
using namespace std;

struct CustomCompare {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first == b.first) {
            return a.second > b.second; // Ascending order for the second element
        }
        return a.first < b.first; // Descending order for the first element
    }
};

int main(){
    int t; cin >> t;

    for(int j=0; j<t; j++){
        int n, k; cin >> n >> k;
        //vector<int> forest(n);
        priority_queue<pair<int, int>, vector<pair<int, int>>, CustomCompare> pq;

        for(int i=0; i<n; i++){
            //cin >> forest[i];
            int temp; cin >> temp;
            pq.push({temp, 0});
        }

        long long mush = 0;
        for(int i=1; i<=k; i++){
            auto tops = pq.top();
            pq.pop();

            int ini = tops.first;
            int add = i-tops.second;
            mush += ini + add;
            //cout << "ini: " << ini << ", add: " << add << endl;

            pq.push({1, i});
        }

        cout << mush-k << endl;
    }
    return 0;
}
