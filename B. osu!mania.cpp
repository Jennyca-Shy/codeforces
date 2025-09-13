#include <bits/stdc++.h>
using namespace std;

int main() {
	int cases; cin >> cases;
	for(int j=0; j<cases; j++){
		int row; cin >> row;
		vector<int> beat;
		for(int i=0; i<row; i++){
			string temp; cin >> temp;
			for(int k=0; k<4; k++){
				if(temp[k] == '#'){
					beat.push_back(k);
				}
			}
		}
		for(int t=row-1; t>=0; t--){
			cout << beat[t]+1 << ' ';
		}
		cout << endl;
	}
}



