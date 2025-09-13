#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        string s; cin >> s;
        int five = 0;
        int zero = 0;

        for(int i=0; i<s.size(); i++){
            char c = s[i];
            if(c == '5'){
                five = i+1;
            }
            else if(c == '0'){
                zero = i+1;
            }
        }

         int maxi = 0; 
        for(int i=0; i<s.size(); i++){
            char c = s[i];
            if(i+1 < five && c == '2'){
                maxi = i+1;
            }
            if(i+1 < five && c == '7'){
                maxi = i+1;
            }
            if(i+1 < zero && c == '5'){
                maxi = i+1;
            }
            if(i+1 < zero && c == '0'){
                maxi = i+1;
            }
        }

        cout << s.size()-maxi-1 << endl;
        //cout << maxi << endl << s.size() << endl;
    }

    return 0;
}