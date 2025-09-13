#include <bits/stdc++.h>
using namespace std;

int main(){
    int s1, s2, e1, e2; cin >> s1 >> s2 >> e1 >> e2;

    if(s1 == e1 || s2 == e2){
        cout << 1;
    }else{
        cout << 2;
    }
    cout << " ";

    if(abs(s1-e1) == abs(s2-e2)){
        cout << 1;
    }else if((abs(s1-e1) == 0 && abs(s2-e2) % 2 == 0) || (abs(s2-e2) == 0 && abs(s2-e2) % 2 == 0)){
        cout << 2;
    }else if((s1-e1)%2 == 0 && (s2-e2) == 0){
        cout << 2;
    }else if((s1-e1)%2 == 1 && (s2-e2) == 1){
        cout << 2;
    }else{
        cout << 0;
    }
    cout << " ";

    if(s1-e1 == 0 || s2-e2 == 0){
        cout << max(abs(s2-e2), abs(s1-e1)) << endl;
        //cout << "first";
    }else{
        cout << abs(s1-e1) << endl;
    }
}
