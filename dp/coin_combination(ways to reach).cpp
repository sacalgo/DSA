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
vector<vector<int>>memo;

//infinite supply one's
/*if(i==0){
	//if we have zeros in array then we can mkae
	//subset by either considering that element
	// or simply leaving it

	if(target==0  and arr[0]==target){
	   retuurn 2;
	}else if(target==0 or target==arr[0]){
	return 1;
	}
	return 0;

}
*/
//considering we have zero elements in the array
int recWays(vector<int>&a, int sum, int i) {
	if (i == 0 or sum <= 0) {
		if (sum == 0 and a[1] == 0) {
			return 2;
		}
		if (sum == 0) {
			return 1;
		}
		return 0;
	}
	if (memo[i][sum] != -1) {
		return memo[i][sum];
	}
	int f = recWays(a, sum - a[i], i);
	int s = recWays(a, sum, i - 1);
	return memo[i][sum] = f + s;
}
//infinite supply
int rec(vector<int>&a, int sum, int i, int n) {
	if (sum == 0) {
		return 1;
	}
	if (i == n + 1 or sum < 0) {
		return 0;
	}
	if (memo[i][sum] != -1) {
		return memo[i][sum];
	}
	int first = rec(a, sum - a[i], i , n );
	int second = rec(a, sum, i + 1, n);
	memo[i][sum] = first + second;
	return first + second;
}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	int sum; cin >> sum;
	memo.resize(n + 1, vector<int>(sum + 1, -1));
	for (int i = 0; i <= n; i++) {
		memo[i][0] = 1;
	}
	cout << recWays(a, sum, n) << endl;
	//subsets sum with only one time take one element
	vector<vector<int>>dp(n + 1, vector<int>(sum + 1, 0));
	dp[0][0] = 1;
	for (int i = 1; i <= n; i++) {
		//we must run the inner loop from 0 indices
		for (int j = 0; j <= sum; j++) {
			if (j - a[i] >= 0) {
				dp[i][j] = dp[i - 1][j - a[i]] + dp[i - 1][j];
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	cout << dp[n][sum] << endl;

	//if we have infinite supply
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= sum; j++) {
			if (j - a[i] >= 0) {
				dp[i][j] = dp[i][j - a[i]] + dp[i - 1][j];
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	cout << dp[n][sum] << endl;

	//infinite supply space optimization
	vector<int>d(sum + 1);
	d[0] = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= sum; j++) {
			if (d[j] and j + a[i] <= sum) {
				d[j + a[i]] += d[j];
			}
		}
	}
	cout << d[sum] << endl;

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