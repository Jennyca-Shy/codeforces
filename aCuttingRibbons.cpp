#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n, a, b, c; cin >> n >> a >> b >> c;

    int maxi = 0;
    for(int i=0; i<=n; i++){
        for(int j=0; j<=n; j++){
            if(n - i*a - j*b >= 0 && (n-i*a-j*b)%c == 0){ 
                maxi = max(maxi, i+j+(n-i*a-j*b)/c); 
            }
        }
    }

    cout << maxi << "\n";

    return 0;
}