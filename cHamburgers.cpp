#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define int long long

int a, b, c;
int p_a, p_b, p_c; 
int r; 
int c_a, c_b, c_c;

bool pos(int mid){
    int needed_a = max(0LL, c_a*mid - a);
    int needed_b = max(0LL, c_b*mid - b);
    int needed_c = max(0LL, c_c*mid - c);
    
    //cout << "Mid: " << mid << endl;
    //cout << needed_a << ", " << needed_b << ", " << needed_c << endl;
    //cout << needed_a*p_a+needed_b*p_b+needed_c*p_c << endl;

    return (needed_a*p_a+needed_b*p_b+needed_c*p_c)<=r;
}

signed main(){
    string burger; cin >> burger;
    cin >> a >> b >> c;
    cin >> p_a >> p_b >> p_c;
    cin >> r;

    for(auto i : burger){
        if(i == 'B') c_a++;
        else if(i == 'S') c_b++;
        else c_c++;
    }
    
    //cout << c_a << " " << c_b << " " << c_c << endl;

    int left = 0, right = 1e15;
    while(left <= right){
        int mid = left + (right-left)/2;
        
        //cout << "LR: " << left << ", " << right << endl;

        if(pos(mid)){
            left = mid+1;
        }else{
            right = mid-1;
        }
    }

    cout << left-1;

    return 0;
}