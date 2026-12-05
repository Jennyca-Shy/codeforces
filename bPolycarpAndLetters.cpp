#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
    int n; cin >> n;
    string s; cin >> s;
    int maxi = 0, index = 0;

    while(index < n){
        set<char> setC;
        if((char)tolower(s[index]) == s[index]){
            while((char)tolower(s[index]) == s[index]){
                setC.insert(s[index]);
                index++;
            }

            maxi = max(maxi, (int)setC.size());
        }else{
            index++;
        }
    }

    cout << maxi << endl;

    return 0;
}