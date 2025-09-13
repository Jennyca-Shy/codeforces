#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    //dp
    /*
    int x; cin >> x;
    vector<int> vec(x+1, 0);

    for(int i=1; i<6; i++){
        vec[i] = 1;
    }

    for(int i=6; i<=x; i++){
        int one = vec[i-1]+1;
        int two = vec[i-2]+1;
        int three = vec[i-3]+1;
        int four = vec[i-4]+1;
        int five = vec[i-5]+1;

        vec[i] = min({one, two, three, four, five});
    }

    cout << vec[x];
    */

    //math
    int x; cin >> x;
    int sol = x/5;
    if(x%5 != 0){
        sol++;
    }
    cout << sol;

    return 0;
}