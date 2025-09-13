#include <iostream>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int a; cin >> a;

        if(a&2==1 || a < 4){
            cout << "-1\n";
            continue;
        }
        //minimum
        if(a%6==0){
            cout << a/6 << " ";
        }else if(a%6==2){
            cout << (a-8)/4+2 << " ";
        }else if(a%6==4){
            cout << (a-4)/6 +1 << " ";
        }else if(a%4==0){
            cout << a/4 << " ";
        }else if(a%4==2){
            cout << (a-6)/4+1 << " ";
        }
        //maximum
        if(a%4==0){
            cout << a/4;
        }else if(a%4==2){
            cout << (a-6)/4+1;
        }else if(a%6==0){
            cout << a/6;
        }else if(a%6==2){
            cout << (a-8)/4+2;
        }else if(a%6==4){
            cout << (a-4)/6 +1;
        }
        cout << endl;
    }

    return 0;
}