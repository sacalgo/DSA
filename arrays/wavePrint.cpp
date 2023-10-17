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
  // wave print
  for (int i = 0; i < m; i++) {

    if (i & 1) {
      for (int j = n - 1; j >= 0; j--) {
        cout << a[j][i] << " ";
      }
    } else {
      for (int j = 0; j < n; j++) {
        cout << a[j][i] << " ";
      }
    }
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