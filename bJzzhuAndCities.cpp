#include <iostream>
#include <vector>
#include <queue>
#include <limits.h>
#include <algorithm>

using namespace std;

int main(){
    typedef pair<long long, pair<long long, long long>> pi;

    long long n, m, k; cin >> n >> m >> k;
    vector<vector<pair<long long, long long>>> adj(n);
    for(long long i=0; i<m; i++){
        long long a, b, d; cin >> a >> b >> d;
        a--, b--;
        adj[b].push_back({d, a});
        adj[a].push_back({d, b});
    }

    long long sol = 0;

    vector<pair<long long, long long>> distance(n, {LLONG_MAX, 0});
    priority_queue<pi, vector<pi>, greater<pi>> pq;
    pq.push({0, {0, 0}});
    vector<long long> trains(n, LLONG_MAX);
    for(long long i=0; i<k; i++){
        long long a, d; cin >> a >> d;
        a--;
        if(trains[a] > d) {
            if(trains[a] != LLONG_MAX) sol++;
            trains[a] = d;
        }
        else sol++;
        //pq.push({a, (d, 1)});
    }

    while(!pq.empty()){
        long long d = pq.top().first, v = pq.top().second.first, t = pq.top().second.second;
        pq.pop();

        if(distance[v].first <= d) continue;

        distance[v] = {d, t};

        for(auto c : adj[v]){
            pq.push({d+c.first, {c.second, 0}});
            if(trains[c.second] != LLONG_MAX){
                pq.push({trains[c.second], {c.second, 1}});
            }
        }
    }

    long long used = 0;

    for(auto i : distance){
        if(i.second == 1){
            used++;
            //cout << i.first << endl;
        }
    }

    cout << k-used << endl;

    return 0;
}