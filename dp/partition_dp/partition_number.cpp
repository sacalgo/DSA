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
int rec(int n, int i) {
    if (n == 0) {
        return 1;
    }
    if (n < 0) return 0;
    if (memo[n][i] != -1) {
        return memo[n][i];
    }
    int ans = 0;
    for (int j = i; j <= n; j++) {
        ans += rec(n - j, j);
    }
    return memo[n][i] = ans;
}
//check test cases
void solve() {
    //code here
    int n; cin >> n;
    memo.resize(n + 1, vector<int>(n + 1, -1));
    cout << rec(n, 1) << endl;
    vector<int>dp(n + 1);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            if (j - i >= 0) {
                dp[j] += dp[j - i];
            }

        }
    }
    cout << dp[n] << endl;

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