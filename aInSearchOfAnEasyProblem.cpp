#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;

    bool zeros = true;
    for(int i=0; i<n; i++){
        int t; cin >> t;
        if(t == 1){
            zeros = false;
        }
    }

    if(zeros){
        cout << "EASY\n";
    }else{
        cout << "HARD\n";
    }

    return 0;
}