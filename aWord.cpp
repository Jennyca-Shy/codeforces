#include <iostream>
#include <string>
using namespace std;

int main(){
    string s; cin >> s;
    int big = 0, small = 0;

    for(auto i : s){
        if(tolower(i) != i){
            big++;
        }else{
            small++;
        }
    }

    if(small >= big){
        for(auto i : s){
            cout << (char)tolower(i);
        }
    }else{
        for(auto i : s){
            cout << (char)toupper(i);
        }
    }

    return 0;
}