#include <iostream>
#include <set>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        string s; cin >> s;

        set<int> setss;
        int curr = 100;
        setss.insert(curr);
        for(int i=0; i<n; i++){
            if(s[i] == '<'){
                curr++;
                setss.insert(curr);
            }else{
                curr--;
                setss.insert(curr);
            }
        }

        cout << setss.size() << endl;
    }

    return 0;
}