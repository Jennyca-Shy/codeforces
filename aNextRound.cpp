#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    int n, k; cin >> n >> k;
    vector<int> score(n);
    
    for(int i=0; i<n; i++){
        cin >> score[i];
    }
    
    int cutoff = score[k-1];
    if(cutoff == 0){
        cout << 0 << endl;
        return 0;
    }

    int add = 0;

    for(int i=k; i<n; i++){
        if(score[i] == cutoff){
            add++;
        }
    }
    
    cout << add+k << endl;

    return 0;
}