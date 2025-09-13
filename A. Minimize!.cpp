#include <bits/stdc++.h>
using namespace std;

int main() {
	int cases; cin >> cases;
	for(int j=0; j<cases; j++){
		int a, b; cin >> a >> b;
		int minimum = INT_MAX;
		for(int i=a; i<=b; i++){
			minimum = min((i-a)+(b-i), minimum);
		}
		cout << minimum << endl;
	}
}
