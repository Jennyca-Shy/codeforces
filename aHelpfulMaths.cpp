#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    string s; cin >> s;
    vector<int> nums;

    for(auto c : s){
        if(c == '1'){
            nums.push_back(1);
        }else if(c == '2'){
            nums.push_back(2);
        }else if(c == '3'){
            nums.push_back(3);
        }
    }

    sort(nums.begin(), nums.end());
    for(int i=0; i<nums.size()-1; i++){
        cout << nums[i] << "+";
    }
    cout << nums[nums.size()-1];
}