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
int rec(vector<int>a, int i, int j) {
    if (i > j) return 0;
    if (memo[i][j] != -1)return memo[i][j];
    int temp = INT_MIN;

    for (int k = i; k <= j; k++) {
        int t = 0;
        t = a[i - 1] * a[k] * a[j + 1];
        temp = max(temp, t + rec(a, i, k - 1) + rec(a, k + 1, j));
    }
    return memo[i][j] = temp;
}

//check test cases
void solve() {
    //code here
    int n; cin >> n;
    vector<int>a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    a.insert(a.begin(), 1);
    a.push_back(1);
    memo.resize(n + 2, vector<int>(n + 2, -1));
    cout << rec(a, 1, n) << endl;
    vector<vector<int>>dp(n + 2, vector<int>(n + 2, 0));
    for (int i = n; i >= 1; i--) {
        for (int j = i; j <= n; j++) {
            for (int k = i; k <= j; k++) {
                int temp = a[i - 1] * a[k] * a[j + 1];
                dp[i][j] = max(dp[i][j], temp + dp[i][k - 1] + dp[k + 1][j]);
            }
        }
    }
    cout << dp[1][n] << endl;
    dp.clear();
    dp.resize(n + 2, vector<int>(n + 2, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = i; j >= 1; j--) {
            for (int k = j; k < i; k++) {
                int temp = a[i + 1] * a[k] * a[j - 1];
                dp[i][j] = max(dp[i][j], temp + dp[i][k + 1] + dp[k - 1][j]);
            }
        }
    }
    cout << dp[n][1] << endl;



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