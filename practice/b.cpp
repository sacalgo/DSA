#include <bits/stdc++.h>
using namespace std;
#define ll long long int

class Graph {

  unordered_map<ll, list<pair<ll, ll>>> m;

public:
  void addEdge(ll u, ll v, ll dist) {
    m[u].push_back(make_pair(v, dist));
    m[v].push_back(make_pair(u, dist));
  }

  bool rechable(ll src, ll dest) {

    queue<ll> q;
    unordered_map<ll, bool> visited;
    q.push(src);
    visited[src] = true;
    while (!q.empty()) {
      int temp = q.front();
      if (temp == dest) {
        return true;
      }
      q.pop();
      for (auto j : m[temp]) {
        if (!visited[j.first]) {
          q.push(j.first);
          visited[j.first] = true;
        }
      }
    }
    return false;
  }

  ll dijkstra(ll src, ll dest) {
    unordered_map<ll, ll> dist;
    ll mx = 1e18;
    for (auto j : m) {
      dist[j.first] = mx;
    }
    set<pair<ll, int>> s;
    dist[src] = 0;
    ll ans[dest] = {0};
    ans[0] = 0;
    for (ll i = 0; i < dest; i++) {
      ans[i] = mx;
    }
    ans[0] = 0;
    s.insert(make_pair(0, src));
    while (!s.empty()) {
      auto p = *(s.begin());
      ll node = p.second;
      ll nodeDist = p.first;
      s.erase(s.begin());
      for (auto childPair : m[node]) {
        ll d = nodeDist + childPair.second;
        if (d < dist[childPair.first]) {
          int dest = childPair.first;
          auto f = s.find(make_pair(dist[dest], dest));
          if (f != s.end()) {
            s.erase(f);
          }
          ll temp =d-nodeDist;
          if (ans[dest - 1] > temp) {
            if (temp < 0) {
              temp = 0;
            }
            ans[dest-1] = temp;
          }

          dist[dest] = d;
          s.insert(make_pair(dist[dest], dest));
        }
      }
    }

    return ans[dest - 1];
  }
};

void solve() {

  Graph g;
  int n;
  ll r;
  cin >> n >> r;
  for (ll i = 0; i < r; i++) {
    ll x, y, d;
    cin >> x >> y >> d;
    g.addEdge(x, y, d);
  }
  if (g.rechable(1, n)) {
    cout << g.dijkstra(1, n) << endl;
  } else {
    cout << "NOT POSSIBLE" << endl;
  }
}
int main() {
  ll t;
  solve();
  return 0;
}