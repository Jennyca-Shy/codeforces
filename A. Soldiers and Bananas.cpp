#include <bits/stdc++.h>
using namespace std;

int main(){
    int cost, money, banana; cin >> cost >> money >> banana;
    int neededMoney = 0;

    for(int i=1; i<=banana; i++){
        neededMoney += i*cost;
    }

    if(neededMoney > money){
        cout << neededMoney-money;
    }else{
        cout << 0;
    }


    return 0;
}
