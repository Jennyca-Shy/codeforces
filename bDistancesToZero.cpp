#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> vec(n);
    vector<int> zeros;

    for(int i=0; i<n; i++){
        cin >> vec[i];
        if(vec[i] == 0){
            zeros.push_back(i);
        }
    }
    
    int a = 0;

    for(int i=0; i<n; i++){
        if(a < zeros.size()-1 && zeros[a+1] < i){
            a++;
        }

        int f = abs(zeros[a]-i), s = 1e9;
        if(a < zeros.size()-1){
            s = abs(zeros[a+1]-i);
        }

        cout << min(f, s) << " ";
    }

    return 0;
}