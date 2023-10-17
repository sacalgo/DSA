#include <bits/stdc++.h>
using namespace std;
#define ll long long int
void solve() {

  int n, m;
  cin >> n >> m;
  int a[n][m];
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> a[i][j];
    }
  }

  int k;
  cin >> k;

  int r = 0, c = m - 1;
  while (r < n and c >= 0) {
    // cout << a[r][c] << endl;
    if (a[r][c] == k) {
      break;
    } else if (a[r][c] < k or (c > 0 and a[r][c - 1] < k)) {
      r++;
    } else {
      c--;
    }
  }
  if (r < n and c < m and a[r][c] == k) {
    cout << "Found in array" << endl;
  } else {
    cout << "Not present" << endl;
  }
}

int main() {
  ll t;
  t = 1;
  while (t--) {
    solve();
  }
  return 0;
}