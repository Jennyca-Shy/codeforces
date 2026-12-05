#include <iostream>
using namespace std;

int main(){
    string a; cin >> a;

    bool one = false;
    if(a[0] == '0') one = true;
    int cnt = 0;
    int maxi = 0;

    for(auto i : a){
        if(i == '0' && !one || i == '1' && one){
            cnt++;
        }else if(i == '0' && one){
            cnt = 1;
            one = false;
        }else if(i == '1' && !one){
            cnt = 1;
            one = true;
        }

        maxi = max(maxi, cnt);
    }

    if(maxi >= 7){
        cout << "Yes";
    }else{
        cout << "No";
    }

    return 0;
}