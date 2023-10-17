#include <bits/stdc++.h>
using namespace std;
#define ll long long int


vector<int>primeSieve(int *p, int n){
    p[0]=p[1]=0;
    p[2]=1;
    for(int i=3;i<=n;i+=2){
        p[i]=i;
    }
    for(int i=3;i<=n;i+=2){
        if(p[i]){
            for(int j=i*i;j<=n;j+=2*i){
                p[j]=0;
            }
        }
    }
    vector<int>primes;
    
}

vector<pair<int, int>> factors;
void rootn(ll n) {

  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      int cnt = 0;
      while (n % i == 0) {
        cnt++;
        n /= i;
      }
      factors.push_back(make_pair(i, cnt));
    }
  }
  if (n != 1) {
    // whatever is left is a prime umber in itself
    factors.push_back(make_pair(n, 1));
  }
  for(auto p:factors){
      cout<<p.first<<"^"<<p.second<<endl;
  }
}
int main() {
  ll n;
  cin >> n;
  rootn(n);
  return 0;
}