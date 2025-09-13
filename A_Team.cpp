#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> sure(n, 0);
    int counter = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<3; j++){
            int temp; cin >> temp;
            if(temp == 1) sure[i]++;
        }
        if(sure[i] >= 2) counter++;
    }

    cout << counter;

    return 0;
}
