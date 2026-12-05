#include <iostream>
#include <vector>
#include <map>
using namespace std;

string s; 
int n; 

void odd(){
    vector<map<char, int>> even;
    vector<map<char, int>> odd;
    for(int i=0; i<n; i++){
        if(i%2){
            odd[i][s[i]]++;
        }else{
            even[i][s[i]]++;
        }
    }

    for(int i=0; i<n; i++){
        int maxiOdd = 0, maxiEven = 0;
        for(char z='a'; z<='z'; z++){
            maxiOdd = max(maxiOdd, odd[i][z]);
            maxiEven = max(maxiEven, even[i][z]);
        }
    }
}

void even(){
    map<char, int> even;
    map<char, int> odd;

    for(int i=0; i<n; i++){
        if(i%2){
            odd[s[i]]++;
        }else{
            even[s[i]]++;
        }
    }

    int maxiOdd = 0, maxiEven = 0;
    for(char z='a'; z<='z'; z++){
        maxiOdd = max(maxiOdd, odd[z]);
        maxiEven = max(maxiEven, even[z]);
    }

    cout << n-maxiOdd-maxiEven << endl;
}

int main(){
    int t; cin >> t;

    while(t--){
        cin >> n;
        cin >> s;

        if(n%2){
            odd();
        }else{
            even();
        }
    }
    
    return 0;
}