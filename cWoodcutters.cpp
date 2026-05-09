#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n; cin >> n;
    vector<pair<int, int>> trees(n);
    for(int i=0; i<n; i++){
        int x, h; cin >> x >> h;
        trees[i] = {x, h};
    }

    int sums = 0;
    int now = -10;

    for(int i=0; i<n; i++){
        if(trees[i].first-trees[i].second > now){
            now = trees[i].first;
            sums++;
        }else if(i+1 < n && trees[i].first+trees[i].second < trees[i+1].first){
            now = trees[i].first+trees[i].second;
            sums++;
        }else if(i+1 == n){
            sums++;
        }else{
            now = trees[i].first;
        }
    }
    cout << sums << endl;

    return 0;
}