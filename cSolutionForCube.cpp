#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> cube(24);
    for(int i=0; i<24; i++){
        cin >> cube[i];
    }

    for(int i=0; i<24; i+=4){
        bool same = true;
        int col = cube[i];
        for(int j=0; j<4&&same; j++){
            if(col != cube[i+j]){
                same = false;
            }
        }
    }

    if(same){
        cout << "Yes";
    }else{
        cout << "No";
    }

    return 0;
}