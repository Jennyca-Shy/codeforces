#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t, n; cin >> n >> t;
    vector<int> books(n);

    for(int i=0; i<n; i++){
        cin >> books[i];
    }

    int left = 0;
    int sums = 0;
    int maxi = 0;
    for(int right=0; right<n; right++){
        sums += books[right];
        if(sums > t){   
            sums -= books[left];
            left++;
        }
        maxi = max(maxi, right-left+1);
    }

    cout << maxi;

    return 0;
}