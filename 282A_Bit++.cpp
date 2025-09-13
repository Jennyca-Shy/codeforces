#include <bits/stdc++.h>
using namespace std;

int main(){
    int x = 0;
    int times; cin >> times;

    for(int i=0; i<times; i++){
        string temp; cin >> temp;
        char help;
        if(temp[0] == 'X'){
            help = temp[1];
        }else{
            help = temp[0];
        }
        if(help == '-'){
            x--;
        }else{
            x++;
        }
    }

    return x;
}
