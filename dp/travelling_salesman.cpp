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
problem statement
->Given a list of cities and the distances b/w each pair of cities,
what is the the shortest possible route that visits each city
and returns to the origin city.
distance(i, j)
*/
/*
  brute force solutions
  ->(N-1)*(N-2)*.....1 ->0(N-1)!->O(N!)
*/

int mat[10001][10001];
vector<vector<int>>memo;
int n;
int all_visited ;
int tsp(int mask, int pos) {
	if (mask == all_visited) {
		//going back to origin from current node
		return mat[pos][0];
	}
	if (memo[mask][pos] != -1) {
		return memo[mask][pos];
	}
	//visit unvisit nodes
	int ans = INT_MAX;
	for (int j = 0; j < n; j++) {
		if (!(mask & (1 << j))) {
			int newAns = mat[pos][j] + tsp(mask | (1 << j), j);
			ans = min(ans, newAns);
		}
	}
	return memo[mask][pos] = ans;
}

//check test cases
void solve() {
	//code here
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> mat[i][j];
		}
	}
	all_visited = (1 << n) - 1;
	memo.resize(all_visited + 1, vector<int>(n, -1));
	cout << tsp(1, 0) << endl;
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
n:4
0 20 42 25
20 0 30 34
42 30 0 10
25 34 10 0
output:85

n:10
0 4 2 4 2 3 2 3 2 7
9 0 2 8 4 4 5 2 1 2
8 7 0 3 9 2 9 4 9 2
7 4 5 0 1 8 3 9 3 8
8 3 2 3 0 8 3 9 3 9
7 3 4 5 2 0 8 9 9 3
8 2 3 4 5 6 0 8 7 6
9 8 2 3 4 5 3 0 8 3
8 3 5 3 9 3 2 3 0 8
9 2 2 3 9 3 9 3 9 0
output:26


*/