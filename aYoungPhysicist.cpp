#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;
    int a = 0, b = 0, c = 0;

    while(n--){
        int temp; cin >> temp;
        a += temp;
        cin >> temp;
        b += temp;
        cin >> temp;
        c += temp;
    }

    if(a || b || c){
        cout << "NO";
    }else{
        cout << "YES";
    }

    return 0;
}