#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
// const int mod = 1e9 + 7;//998244353

int mod = 1e3 + 3;
vector<vector<vector<int>>>memo;
int rec(int i, int j, bool x,  string &a) {
    if (i > j) return 0;
    if (i == j) {
        if (x) {
            return a[i] == 'T';
        }
        return a[i] == 'F';
    }
    if (memo[i][j][x] != -1) {
        return memo[i][j][x];
    }
    int cnt = 0;
    for (int it = i + 1; it < j; it += 2) {
        int lf = rec(i, it - 1, false, a);
        int lt = rec(i, it - 1, true, a);
        int rf = rec(it + 1, j, false, a);
        int rt = rec(it + 1, j, true, a);
        if (a[it] == '&') {
            if (x == true) {
                cnt = (cnt + (lt * rt) % mod) % mod;
            } else {
                cnt = (cnt + (lf * rf) % mod + (lt * rf) % mod + (lf * rt) % mod) % mod;
            }
        } else if (a[it] == '|') {
            if (x == true) {
                cnt = (cnt + (lt * rt) % mod + (lt * rf) % mod + (lf * rt) % mod) % mod;
            } else {
                cnt =  (cnt + (lf * rf) % mod) % mod;
            }
        } else if (a[it] == '^') {
            if (x == true) {
                cnt = (cnt + (lf * rt) % mod + (lt * rf) % mod) % mod;
            } else {
                cnt = (cnt + (lt * rt) % mod + (lf * rf) % mod) % mod;
            }
        }
    }
    return  memo[i][j][x] = cnt;
}


//check test cases
void solve() {
    //code here
    string a; cin >> a;
    cout << a << endl;

    int n = a.length();
    memo.resize(n + 1, vector<vector<int>>(n + 1, vector<int>(2, -1)));
    cout << rec(0, n - 1, 1, a) << endl;
    vector<vector<vector<int>>>dp(n + 1, vector<vector<int>>(n + 1, vector<int>(2, 0)));
    for (int i = 0; i < n; i += 2) {
        if (a[i] == 'T') {
            dp[i][i][1] = 1;
        } else {
            dp[i][i][0] = 1;
        }
    }

    for (int i = n - 1; i >= 0; i--) {
        for (int j = i + 1; j <= n - 1; j++) {
            for (int k = 0; k <= 1; k++) {
                int cnt = 0;
                for (int it = i + 1; it < j; it++) {
                    int lf = dp[i][it - 1][0];
                    int lt = dp[i][it - 1][1];
                    int rf = dp[it + 1][j][0];
                    int rt = dp[it + 1][j][1];
                    if (a[it] == '&') {
                        if (k == true) {
                            cnt = (cnt + (lt * rt) % mod) % mod;
                        } else {
                            cnt = (cnt + (lf * rf) % mod + (lt * rf) % mod + (lf * rt) % mod) % mod;
                        }
                    } else if (a[it] == '|') {
                        if (k == true) {
                            cnt = (cnt + (lt * rt) % mod + (lt * rf) % mod + (lf * rt) % mod) % mod;
                        } else {
                            cnt =  (cnt + (lf * rf) % mod) % mod;
                        }
                    } else if (a[it] == '^') {
                        if (k == true) {
                            cnt = (cnt + (lf * rt) % mod + (lt * rf) % mod) % mod;
                        } else {
                            cnt = (cnt + (lt * rt) % mod + (lf * rf) % mod) % mod;
                        }
                    }
                }
                dp[i][j][k] = cnt;
            }
        }
    }
    cout << dp[0][n - 1][1] << endl;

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