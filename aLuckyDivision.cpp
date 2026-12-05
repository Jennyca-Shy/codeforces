#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;

    bool almost = false;
    for(int i=1; i<n; i++){
        string s = i;
        bool lucky = true;
        for(auto k : s){
            if(k != '4' && k != '7'){
                lucky = false;
            }
        }

        if(lucky && n%i == 0){
            almost = true;
        }
    }

    if(almost){
        cout << "YES";
    }else{
        cout << "NO";
    }

    return 0;
}