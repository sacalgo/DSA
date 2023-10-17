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

long long compute_hash(string const& s) {
	const int p = 31;
	const int m = 1e9 + 9;
	long long hash_value = 0;
	long long p_pow = 1;
	for (char c : s) {
		hash_value = (hash_value + (c - 'a' + 1) * p_pow) % m;
		p_pow = (p_pow * p) % m;
	}
	return hash_value;
}

//search duplicate strings in array of strings
//O(NM*log(N)) where sorting requires O(nlogn) and each comparision takes o(m)
//-> M is maximum length of strings
//->N no of strings
//using hashing comparision reduced to O(1) it reduced to O(NM + NlogN)
//NM-> building hash for N strings of max length M and sorting in NlogN
vector<vector<int>> group_identical_strings(vector<string> const& s) {
	int n = s.size();
	vector<pair<long long, int>> hashes(n);
	for (int i = 0; i < n; i++)
		hashes[i] = {compute_hash(s[i]), i};

	sort(hashes.begin(), hashes.end());

	vector<vector<int>> groups;
	for (int i = 0; i < n; i++) {
		if (i == 0 || hashes[i].first != hashes[i - 1].first)
			groups.emplace_back();
		groups.back().push_back(hashes[i].second);
	}
	return groups;
}




//check test cases
void solve() {
	//code here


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