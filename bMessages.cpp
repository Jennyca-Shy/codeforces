#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n, A, B, C, T; cin >> n >> A >> B >> C >> T;
    int totalDays = 0;
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp;
        totalDays += T-tmp;
    }

    if(B > C){
        cout << n*A << endl;
    }else{
        cout << (n*A)+(totalDays*C)-(totalDays*B) << endl;
    }

    return 0;
}