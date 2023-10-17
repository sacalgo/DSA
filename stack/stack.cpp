#include <bits/stdc++.h>
using namespace std;
#define ll long long int

template <typename T>
class Stack {
  int N = 5;
  int s = -1;
  int *a;

public:
  Stack() { a = new T[5]; }
  bool empty() { return s == -1; }
  T top() { return a[s]; }
  void push(T d) {
    s++;
    if (s >= N) {
      cout << "overflow" << endl;
      s--;
      return;
    }
    a[s] = d;
  }
  void pop() {
    if (empty()) {
      cout << "underFlow" << endl;
      return;
    }
    s--;
  }
};
template <typename T>
class stk {
  vector<T> v;
public:
  bool empty() { return v.size() == 0; }
  void push(T d) { v.push_back(d); }
  void pop() {
    if (!empty()) {
      v.pop_back();
    }
  }
  T top() { return v[v.size() - 1]; }
};

void solve() {
  Stack<int> s;
  int n;
  cin >> n;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    s.push(x);
  }
  s.push(7);
  while (!s.empty()) {
    cout << s.top() << endl;
    s.pop();
  }
  s.pop();
}

int main() {
  solve();
  return 0;
}