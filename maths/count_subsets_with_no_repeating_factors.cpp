#include <bits/stdc++.h>
using namespace std;
#define ll long long int

vector<ll> primeSeive(ll *p, ll n) {
  p[0] = p[1] = 0;
  p[2] = 1;
  for (ll i = 3; i <= n; i += 2) {
    p[i] = 1;
  }
  for (ll i = 3; i <= n; i += 2) {
    if (p[i]) {
      for (ll j = i * i; j <= n; j += (2 * i)) {
        p[j] = 0;
      }
    }
  }
  vector<ll> primes;
  for (int i = 2; i <= n; i++) {
    if (p[i]) {
      primes.push_back(i);
    }
  }
  return primes;
}

vector<ll> factorize(ll m, vector<ll> primes) {
  vector<ll> factors;
  int i = 0;
  ll p = primes[0];
  bool repeat = false;
  while (p * p <= m) {
    if (m % p == 0) {

      int cnt = 0;
      factors.push_back(p);
      while (m % p == 0) {
        m /= p;
        cnt++;
      }
      if (cnt > 1) {

        repeat = true;
      }
    }
    i++;
    p = primes[i];
  }
  if (m != 1) {
    factors.push_back(m);
  }
  if (repeat) {
    factors.clear();
    return factors;
  }
  return factors;
}

void solve(vector<ll> primes) {

  ll n;
  cin >> n;
  ll a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  sort(a, a + n);
  vector<vector<ll>> v;
  for (int i = 0; i < n; i++) {
    vector<ll> temp = factorize(a[i], primes);
    if(temp.size()>0){
        v.push_back(temp);
    }
  }
  for (int i = 0; i < v.size(); i++) {
    for (auto j : v[i]) {
      cout << j << " ";
    }
   cout<<endl;
  }
}
int main() {
  ll t;
  ll N = 1000000;
  ll p[N] = {0};
  memset(p, 0, N);
  vector<ll> primes = primeSeive(p, 100);
  cin >> t;
  while (t--) {
    solve(primes);
  }
  return 0;
}