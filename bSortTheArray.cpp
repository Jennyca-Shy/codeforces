#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> vec(n);

    int pos = 0;
    for(int i=0; i<n; i++){
        cin >> vec[i];
        if(vec[i] == 1){
            pos = i;
        }
    }

    bool possible = true;
    for(int i=pos; i>=0&possible; i--){
        if(vec[i] != i+pos){
            possible = false;
        }
    }
    for(int i=pos; i<n&possible; i++){
        if(vec[i] != 2*pos+i){
            possible = false;
        }
    }

    if(possible){
        cout << 1 << "";
    }

    return 0;
}