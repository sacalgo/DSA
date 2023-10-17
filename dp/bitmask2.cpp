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
problem statement :
let there be N workers and N jobs. Any worker can be assigned
to perform any job, incurring some cost that may vary
depending on the work-job assignment. It is required to
perform all jobs assigning exactly one worker to each job
and exactly one job to each agent in such a way that the
total cost of the assignment is minimized.

Input format:
Number of workers and job :N
cost matrix C with dimension N*N wehre C(i, j) is the cost
incurred on assigning ith Person to  jth job

Simple Input:
4
9 2 7 8
6 4 3 7
5 8 1 8
7 6 9 4
ouptut:
13->6 2 1 4 =>13

constraints:
1<=N<=20
*/

/*
some brute solutions is
N *(N-1)*(N-2)*(N-3)*(N-4).....(1)=>(N!);

(1, {p1, p2, p3, ...pn})
c11 ->2, {p2, p3, ....p2n}
c21->(2, (P1, p3, ....pn))
c22 and c12 from both will overlap with (2, {p3, p4, ..pn})
->we can store states of entire set with bitmask
dp(i, mask)->subset of people from 1-N: min cost
             job:i->N s.t. people represented by mask
dp(1, (111111)2)->(1, (1<<N)-1)

dp(i, mask)- Cji+dp(i+1, (mask(trurn of jth bit off)))
             valid j
             select minum
             ->jth bit is on

 (N^2 *(2^N));->N-22
*/

int cost[22][22];
int dp[22][1 << 21];

int soln(int i, int mask, int n) {
	if (i == n) {
		return 0;
	}
	if (dp[i][mask] != -1) {
		return dp[i][mask];
	}
	int answer = INT_MAX;
	for (int j = 0; j < n; j++) {
		if (mask & (1 << j)) {
			answer = min(answer, cost[j][i] + soln(i + 1, (mask ^ (1 << j)), n));
		}
	}
	return dp[i][mask] = answer;
}
//check test cases
void solve() {
	//code  here
	int N; cin >> N;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			int x; cin >> x;
			cost[i][j] = x;
		}
	}
	memset(dp, -1, sizeof(dp));
	cout << soln(0, (1 << 2) - 1, N) << endl;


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