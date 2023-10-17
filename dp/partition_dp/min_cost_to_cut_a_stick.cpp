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
int rec(int i, int j, vector<int>&cuts) {
    if (i > j) return 0;
    if (memo[i][j] != -1) {
        return memo[i][j];
    }
    int cost = INT_MAX;
    for (int it = i; it <= j; it++) {
        int temp = cuts[j + 1] - cuts[i - 1] + rec(i, it - 1, cuts) + rec(it + 1, j, cuts);
        cost = min(temp, cost);
    }
    return memo[i][j] = cost;
}

//check test cases
void solve() {
    //code here
    int n, c; cin >> n >> c;
    vector<int>cuts(c);
    for (int i = 0; i < c; i++) {
        cin >> cuts[i];
    }
    cuts.insert(cuts.begin(), 0), cuts.push_back(n);
    memo.resize(c + 2, vector<int>(c + 2, -1));
    cout << rec(1, c, cuts) << endl;
    vector<vector<int>>dp(c + 2, vector<int>(c + 2, 1e9));
    for (int i = 0; i <= c + 1; i++) {
        for (int j = 0; j <= c + 1; j++) {
            if (i > j) dp[i][j] = 0;
        }
    }
    for (int i = c; i >= 1; i--) {
        for (int j = i; j <= c; j++) {
            for (int it = i; it <= j; it++) {
                dp[i][j] = min(dp[i][j], cuts[j + 1] - cuts[i - 1] + dp[i][it - 1] + dp[it + 1][j]);
            }
        }
    }
    cout << dp[1][c] << endl;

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