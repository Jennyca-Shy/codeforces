#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;
    int car[4];
    car[0] = 0;
    car[1] = 0;
    car[2] = 0;
    car[3] = 0;
    
    for(int i=0; i<n; i++){
        int temp; cin >> temp; temp--;
        car[temp]++;
    }
    
    int sums = car[3];
    sums += car[2];
    car[0] -= min(car[0], car[2]);
    
    sums += car[1]/2;
    if(car[1]%2!=0){
        sums++;
        car[0] = max(0, car[0]-2);
    }

    sums += car[0]/4;
    if(car[0]%4!=0){
        sums++;
    }

    cout << sums;
    
    return 0;
}