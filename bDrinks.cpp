#include <iostream>
using namespace std;

int main(){
    double n; cin >> n;
    double sum = 0;
    for(int i=0; i<n; i++){
        int temp; cin >> temp;
        sum += temp;
    }
    
    double sol = sum/n;
    cout << sol;

    return 0;
}