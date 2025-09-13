#include <iostream>
using namespace std;

int main(){
    int n, h; cin >> n >> h;

    int sums = 0;
    for(int i=0; i<n; i++){
        int temp; cin >> temp;
        if(temp > h){
            sums+=2;
        }else{
            sums++;
        }
    }
    cout << sums;

    return 0;
}