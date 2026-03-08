#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, m; cin >> n >> m;
    vector<int> towers(n);
    vector<int> cities(n);

    for(int i=0; i<n; i++){
        cin >> cities[i];
    }
    for(int i=0; i<m; i++){
        cin >> towers[i];
    }

    int maxi = 0;
    for(int i=0; i<n; i++){
        int left = 0, right = m-1;
        int temp = 10e9;
        while(left < right){
            if(abs(towers[left]-cities[i])>abs(towers[right]-cities[i])){
                temp = min(temp, abs(towers[right]-cities[i]));
                left++;
            }else{
                temp = min(temp, abs(towers[left]-cities[i]));
                right++;
            }
        }
        maxi = max(temp, maxi);
    }

    cout << maxi;

    return 0;
}