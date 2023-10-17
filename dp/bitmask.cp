#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


/*

About BitMasking
------------------------------------
s={1, 2, 3, ...N}
design a particular to way store
subset of s in memory(most optimized way off course)

following ways greedy comes to  mind
->set of integers
->vecor<int>
->boolean array ->cheaper than above techniques

N bits will do the way

*/

/*
Problem
->set represented as bitmask
we have to design add , remove and display
*/

void add(int subset, int x) {
	//before doing this we have to check for
	//xth bit is set or not otherwise it'll get
	//removed with following operation
	subset = (subset ^ (1 << (x - 1)));
}

void remove(int subset, int x) {
	//we have to check if x is present or not before doing this
	//otherwise we'll end up adding that x bit to subset
	subset = (subset ^ (1 << (x - 1)));
}

void display(int subset) {
	for (int bit_no = 0; bit_no <= 9; bit_no++) {
		if (subset & (1LL << bit_no)) {
			cout << bit_no + 1 << " ";
		}
	}
	cout << endl;
}
//check test cases
void solve() {
	//code here
	int Set = 15;
	display(Set);
	remove(Set, 2);


}
int main() {
//fast i/o
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
#ifndef ONLINE_JUDGE
	freopen("error.txt", "w", stderr);
#endif
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}