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
int rec(int k, int n) {
    if (k == 1) {
        return n;
    }
    if (n == 1 or n == 0) {
        return n;
    }
    if (memo[k][n] != -1) {
        return memo[k][n];
    }
    int steps = INT_MAX;
    for (int i = 1; i <= n; i++) {

        steps = min(steps, 1 + max(rec(k - 1, i - 1) , rec(k, n - i)));
    }
    return memo[k][n] = steps;
}


//check test cases
void solve() {
    //code here
    int n, k; cin >> n >> k;
    memo.resize(k + 1, vector<int>(n + 1, -1));
    cout << rec(k, n) << endl;
    vector<vector<int>>dp(k + 1, vector<int>(n + 1, INT_MAX));
    for (int i = 0; i <= k; i++) {
        dp[i][0] = 0, dp[i][1] = 1;
    }
    for (int i = 0; i <= n; i++) {
        dp[1][i] = i;
    }

    //O(K*N*N);
    for (int i = 2; i <= k; i++) {
        for (int j = 2; j <= n; j++) {
            for (int it = j - 1; it >= 0; it--) {
                dp[i][j] = min(dp[i][j], 1 + max(dp[i - 1][it], dp[i][j - (it + 1)]));
            }
        }
    }
    cout << dp[k][n] << endl;
    //(KN*log(N))
    for (int i = 0; i <= k; i++) {
        for (int j = 0; j <= n; j++) {
            dp[i][j] = INT_MAX;
        }
    }
    for (int i = 0; i <= k; i++) {
        dp[i][0] = 0, dp[i][1] = 1;
    }
    for (int i = 0; i <= n; i++) {
        dp[1][i] = i;
    }
    for (int i = 2; i <= k; i++) {
        for (int j = 2; j <= n; j++) {
            int lo = 1, hi = j;
            while (hi - lo >= 2) {
                int mid = (hi + lo) / 2;
                if (dp[i - 1][mid - 1] > dp[i][j - mid]) {
                    hi = mid;
                } else if (dp[i - 1][mid - 1] < dp[i][j - mid]) {
                    lo = mid;
                } else {
                    hi = lo = mid;
                }
            }
            dp[i][j] = 1 + min(max(dp[i][j - lo], dp[i - 1][lo - 1]), max(dp[i][j - hi], dp[i - 1][hi - 1]));
        }
    }
    cout << dp[k][n] << endl;

    //O(KN)
    dp.clear();
    dp.resize(k + 1, vector<int>(n + 1, INT_MAX));
    for (int i = 0; i <= k; i++) {
        dp[i][0] = 0;
        dp[i][1] = 1;
    }
    for (int i = 0; i <= n; i++) {
        dp[1][i] = i;
    }
    for (int i = 2; i <= k; i++) {
        int j = 1, it = 1;
        while (it <= n) {
            if (dp[i - 1][j - 1] >= dp[i][it - j]) {
                dp[i][it] = 1 + max(dp[i - 1][j - 1], dp[i][it - j]);
                if (j >= 2) dp[i][it] = min(dp[i][it], 1 + max(dp[i - 1][j - 2], dp[i][it - j + 1]));
                it++;
            } else {
                j++;
            }
        }
    }
    cout << dp[k][n] << endl;

    //some please complete this with above methods
    int l = 1, r = n;
    cout << l << ' ' << r << ' ' << k << endl;
    while (l < r) {
        int mid = (l + r) / 2;
        int ans = 0, prod = 1;
        for (int i = 1; i <= k; i++) {
            prod = prod * ((mid - i + 1) / i);
            ans += prod;
        }
        if (ans >= n) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }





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