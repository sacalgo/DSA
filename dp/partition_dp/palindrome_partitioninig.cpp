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

/*
vector<vector<int>>memo;
    int rec(int i, int j, string &s){
        if(i>j) return 0;
        if(i==j) return 0;
         if(memo[i][j]!=-1){
             return memo[i][j];
         }
         if(palindrom(i, j, s)){
             return 0;
         }
         int ans=1e9;
         for(int it=i; it<j;it++){
             int left=1+rec(i, it, s)+rec(it+1, j, s);
             ans=min(ans, left);

         }
         return memo[i][j]=ans;
    }
*/

bool palindrom(int i, int j, string &s) {
    for (; i <= j; i++, j--) {
        if (s[i] != s[j]) return false;
    }
    return true;
}
int rec(int i, string &s, int cost) {
    if (i == s.length()) return 0;
    if (memo[i] != -1) {
        return memo[i];
    }
    int ans = 1e9;
    for (int it = i; it < s.length(); it++) {
        if (palindrom(i, it, s)) {
            cost = 1 + rec(it + 1, s, cost);
            ans = min(ans, cost);
        }
    }
    return memo[i] = ans;
}
//check test cases
void solve() {
    //code here
    string s; cin >> s;
    int n = s.length();
    memo.resize(n, -1);
    cout << rec(0, s, n - 1) - 1 << endl;
    vector<int>dp(n + 1, 0);
    int cost = n - 1;
    if (palindrom(0, n - 1, s)) {
        cout << 0 << endl;
        return;
    }
    for (int i = n - 1; i >= 0; i--) {
        int ans = 1e9;
        for (int j = i; j < n; j++) {
            if (palindrom(i, j, s)) {
                // cout << i << " " << j << endl;
                cost = 1 + dp[j + 1];
                ans = min(ans, cost);
            }
        }
        dp[i] = ans;
    }
    cout << dp[0] - 1 << endl;
    for (int i = 0; i <= n; i++) dp[i] = 0;

    for (int i = 1; i <= n; i++) {
        int ans = 1e9;
        for (int j = i; j >= 1; j--) {
            if (palindrom(j - 1, i - 1, s)) {
                cost = 1 + dp[j - 1];
                ans = min(ans, cost);
            }
        }
        dp[i] = ans;
    }
    cout << dp[n] - 1 << endl;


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