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

vector<vector<int>>grid;


bool isSafe(int i, int j, int n) {

  //col check
  for (int row = 0; row < i; row++) {
    if (grid[row][j] == 1) {
      return false;
    }
  }
  //left diagonal
  int x = i;
  int y = j;
  while ( x >= 0 and y >= 0) {
    if (grid[x][y] == 1) {
      return false;
    }
    x--;
    y--;
  }
  //right diagonal
  x = i;
  y = j;
  while (x >= 0 and y < n) {
    if (grid[x][y] == 1) {
      return false;
    }
    x--;
    y++;
  }
  return true;
}

int ans1 = 0;
bool nQueen(int i, int n) {

  if (i == n ) {

    // for (int i = 0; i < n; i++) {
    //   for (int j = 0; j < n; j++) {
    //     if (grid[i][j] == 1) {
    //       cout << "Q" << " ";
    //     } else {
    //       cout << "-" << " ";
    //     }
    //   }
    //   ans1++;
    //   cout << endl;
    // }
    // cout << endl << endl;
    ans1++;
    return false;
  }
  for (int j = 0; j < n; j++) {
    //check to
    if (isSafe(i, j, n)) {
      grid[i][j] = 1;

      bool rakhPayeing = nQueen(i + 1, n);
      if (rakhPayeing) {
        return true;
      }
      //backtrakc
      grid[i][j] = 0;
    }
  }
  return false;
}


bitset<30>col, d1, d2;


int ans2 = 0;
void solveQ(int r, int n) {
  if (r == n) {
    ans2++;
    return;
  }
  for (int c = 0; c < n; c++) {
    if (!col[c] and !d1[r - c + n - 1] and !d2[r + c]) {
      col[c] = d1[r - c + n - 1] = d2[r + c] = 1;
      solveQ(r + 1, n);
      col[c] = d1[r - c + n - 1] = d2[r + c] = 0;
    }
  }
}


//check test cases
void solve() {
  //code here
  int n; cin >> n;
  grid.resize(n, vector<int>(n, 0));
  cout << nQueen(0, n) << endl;
  solveQ(0, n);
  cout << ans1 << ' ' << ans2 << endl;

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