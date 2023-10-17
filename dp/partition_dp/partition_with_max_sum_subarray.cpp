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

vector<int>memo;
int rec(int i, int n, vector<int>&a, int k) {
    if (i == n) return 0;
    int mx = 0, len = 0, ans = INT_MIN;
    for (int it = i; it < min(n, i + k); it++) {
        len++;
        mx = max(mx, a[it]);
        ans = max(ans, (mx * len) + rec(it + 1, n, a, k));
    }
    return memo[i] = ans;
}
//check test cases
void solve() {
    //code here
    int n, k; cin >> n >> k;
    vector<int>a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    memo.resize(n + 1, -1);
    cout << rec(0, n, a, k) << endl;
    vector<int>dp(n + 1, 0);
    for (int i = n - 1; i >= 0; i--) {
        int mx = 0;
        for (int it = i; it < min(n, i + k); it++) {
            mx = max(mx, a[it]);
            dp[i] = max(dp[i], mx * (it - i + 1) + dp[it + 1]);
        }
        // cout << dp[i] << " ";
    }
    // cout << endl;
    cout << dp[0] << endl;
    for (int i = 0; i <= n; i++) dp[i] = 0;

    for (int i = 1; i <= n; i++) {
        int mx = 0, len = 0;
        for (int it = i; it > max(0, i - k); it--) {
            len++;
            mx = max(mx, a[it - 1]);
            dp[i] = max(dp[i], mx * len + dp[it - 1]);
        }
        // cout << dp[i] << " ";
    }
    // cout << endl;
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
/*
7 3
1 15 7 9 2 5 10
output:
84
84
84
*/