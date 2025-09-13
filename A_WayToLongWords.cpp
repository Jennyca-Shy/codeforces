#include <bits/stdc++.h>
using namespace std;

int main(){
    int words; cin >> words;
    for(int i=0; i<words; i++){
        string word; cin >> word;
        if(word.size()<10) cout << word << "\n";
        else cout << word[0] << word.size()-2 << word[word.size()-1] << "\n";
    }

    return 0;
}
