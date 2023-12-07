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
Problem statement:
Let there be N workers and N jobs. Any worker can be assigned to
perform any job, incurring some cost that may vary depending on the
work-jbo assignment. It is required to perform all jobs by assigning
exactly one worker to each job and exactly one job to each agent in
such a way that the total caost of hte assignment is minimized.
Input format
Number of workers and jobs :N
cost matrix C with diments (N*N) where C(i, j) is the cost incurred
on assigning ith Person to jth job.
sampus Input:
4
9 2 7 8
6 4 3 7
5 8 1 8
7 6 9 4
sample outPut:
13
constraints:
N<=20
*/

vector<vector<int>>dp;
vector<vector<int>>cost;
int rec(int i, int mask, int &n) {
	if (i == n) {
		return 0;
	}
	if (dp[i][mask] != -1) {
		return dp[i][mask];
	}
	int answer = INT_MAX;
	for (int j = 0; j < n; j++) {
		if (mask & (1 << j)) {
			answer = min(answer, cost[j][i] + rec(i + 1, mask ^ (1 << j), n));
		}
	}
	return  dp[i][mask] = answer;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	cost.resize(n + 1, vector<int>(n + 1));
	dp.resize(n + 1, vector<int>(1 << n, -1));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> cost[i][j];
		}
	}
	cout << rec(0, (1 << n) - 1, n) << endl;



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