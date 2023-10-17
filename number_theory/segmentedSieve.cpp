#include <bits/stdc++.h>
#include <bitset>
using namespace std;
#define ll long long int

const long n = 1000000;
bitset<1000005> b;
vector<ll> primes;

const int N = 100000;
int p[N] = {0};

void sieve() {
  // set all bit s
  b.set(); // 1,1,1,1,1...
  b[0] = b[1] = 0;
  for (long long i = 2; i <= N; i++) {
    if (b[i]) {
      primes.push_back(i);
      for (long long j = i * i; j <= N; j += i) {
        b[j] = 0;
      }
    }
  }
}
int main() {

  sieve(); // build this sieve once for all
  ll n, m;

  ll t;
  cin >> t;

  while (t--) {
    cin >> m >> n;
    bool segment[n - m + 1];
    for (int i = 0; i < n - m + 1; i++) {
      segment[i] = 0;
    }

    for (auto x : primes) {
      int start = (m / x) * x;
      if (x * x > n) {
        break;
      }
      // prime no lies in the primesiEve
      if (x >= m and x <= n) {
        start = x * 2;
      }
      // cout<<start<<" ";

      // mark all multiples of x, in the srange
      for (int i = start; i <= n; i += x) {
        segment[i - m] = 1;
      }
    }
    // cout<<endl;
    // loop over range m...n and print the primes
    for (int i = m; i <= n; i++) {
      if (segment[i - m] == 0 and i != 1 and i != 0) {
        cout << i << endl;
      }
    }
    cout << endl;
  }

  return 0;
}