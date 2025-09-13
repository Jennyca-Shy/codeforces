#include <iostream>
#include <string>
#include <sstream>
using namespace std;
int main(){
    long long n, m, a; cin >> n >> m >> a;
    long long w = 0, h = 0;
    if(n%a != 0){
        w += 1;
    }
    if(m%a != 0){
        h += 1;
    }
    w += n/a;
    h += m/a;

    cout << w*h;
}