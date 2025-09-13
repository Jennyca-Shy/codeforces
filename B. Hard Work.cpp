#include <bits/stdc++.h>
using namespace std;

int main(){
    string one, two, three; cin >> one >> two >> three;

    string why = "-_;";
    for(int i=0; i<one.size(); i++){
        if(one[i] == why[0] || one[i] == why[1] || one[i] == why[2]){
            one.erase(i, 1);
        }
    }
    for(int i=0; i<two.size(); i++){
        if(two[i] == why[0] || two[i] == why[1] || two[i] == why[2]){
            two.erase(i, 1);
        }
    }
    for(int i=0; i<three.size(); i++){
        if(three[i] == why[0] || three[i] == why[1] || three[i] == why[2]){
            three.erase(i, 1);
        }
    }

    one = (char) tolower(stoi(one));
    two = (char) tolower(stoi(two));
    three = (char) tolower(stoi(three));

    vector<string> poss;

    poss.push_back(one+two+three);
    poss.push_back(one+three+two);
    poss.push_back(two+one+three);
    poss.push_back(two+three+one);
    poss.push_back(three+one+two);
    poss.push_back(three+two+one);

    int n; cin >> n;

    for(int i=0; i<n; i++){
        string temp; cin >> temp;

        for(int j=0; j<temp.size(); j++){
            if(temp[i] == why[0] || temp[i] == why[1] || temp[i] == why[2]){
                temp.erase(i, 1);
            }
        }
        if(find(poss.begin(), poss.end(), temp) != poss.begin()){
            cout << "ACC \n";
        }else{
            cout << "WA \n";
        }
    }

    return 0;
}
