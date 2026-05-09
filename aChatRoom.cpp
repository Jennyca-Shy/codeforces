#include <iostream>
using namespace std;

int main(){
    string s; cin >> s;
    string hello = "hello";

    int curI = 0;

    for(int i=0; i<s.size(); i++){
        if(curI < 4 && s[i] == hello[curI]){
            curI++;
        }
    }

    if(curI == 4){
        cout << "YES";
    }else{
        cout << "NO";
    }

    return 0;
}