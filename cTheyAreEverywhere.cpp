#include <iostream>
#include <vector>
#include <set>
#include <map>
using namespace std;

int main(){
    int n; cin >> n;
    string s; cin >> s;

    set<char> all_types;
    for(char c : s){
        all_types.insert(c);
    }

    map<char, int> mp;
    int left = 0, counter = 0, sol = n+1;

    //cout << "Size: " << all_types.size() << endl;

    for(int right=0; right<n; right++){
        if(mp[s[right]] == 0) counter++;
        mp[s[right]]++;

        while(left < right){
            //cout << "herE " << mp[s[left]] << endl;
            if(mp[s[left]] > 1){
                mp[s[left]]--;
                left++;
            }else{
                break;
            }
        }
        if(counter == (int)all_types.size()) sol = min(sol, right-left+1);
        //cout << "i:" << s[right] << ": " << left << ",  " << right << ", " << counter << endl;
    }

    cout << sol << "\n";

    return 0;
}