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

vector<vector<int>>grid;

bool canPlace(int i, int j, int num) {
	//row and columns
	for (int x = 0; x < 9; x++) {
		if (grid[x][j] == num or grid[i][x] == num) {
			return false;
		}
	}
	//subgrid
	int rn = sqrt(9);
	int sx = (i / rn) * rn;
	int sy = (j / rn) * rn;
	for (i = sx; i < sx + rn; i++) {
		for (j = sy; j < sy + rn; j++) {
			if (grid[i][j] == num) {
				return false;
			}
		}
	}
	return true;
}

bool solveSudoku(int i, int j) {
	if (i == 9) {
		for (auto it : grid) {
			for (auto j : it) {
				cout << j << " ";
			}
			cout << endl;
		}
		return true;
	}
	if (j == 9) {
		return solveSudoku(i + 1, 0);
	}
	if (grid[i][j] != 0) {
		int number = grid[i][j];
		grid[i][j] = 0;
		if (canPlace(i, j, number)) {
			grid[i][j] = number;
			return solveSudoku(i, j + 1);
		}
		grid[i][j] = number;
		return false;
	}
	for (int number = 1; number <= 9; number++) {
		if (canPlace(i, j, number)) {
			grid[i][j] = number;
			bool couldWeSolve = solveSudoku(i, j + 1);
			if (couldWeSolve) {
				return true;
			}
		}
	}
	grid[i][j] = 0;
	return false;
}
//check test cases
void solve() {
	//code here
	grid.clear();
	grid.resize(9, vector<int>(9, 0));
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			cin >> grid[i][j];
		}
	}
	cout << solveSudoku(0, 0) << endl;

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

/*
5 3 0 0 7 0 0 0 0
6 0 0 1 9 5 0 0 0
0 9 8 0 0 0 0 6 0
8 0 0 0 6 0 0 0 3
4 0 0 8 0 3 0 0 1
7 0 0 0 2 0 0 0 6
0 6 0 0 0 0 2 8 0
0 0 0 4 1 9 0 0 5
0 0 0 0 8 0 0 7 9

*/