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

template<typename T>
class Stack {
	vector<T>v;
public:
	void push(T d) {
		v.push_back(d);
	}
	void pop() {
		v.pop_back();
	}
	bool empty() {
		return v.empty();
	}
	int top() {
		return v.back();
	}
	int size() {
		return v.size();
	}
};
void insert(Stack<int>&st, int element) {
	if (st.empty()) {
		st.push(element);
		return;
	}
	int t = st.top();
	st.pop();
	insert(st, element);
	st.push(t);
	return;
}
void reverse(Stack<int>&st) {
	if (st.empty()) {
		return;
	}
	int t = st.top();
	st.pop();
	reverse(st);
	insert(st, t);
	return;
}
//check test cases
void solve() {
	//code here
	Stack<int>st, st2;
	int n; cin >> n;
	while (n--) {
		int x; cin >> x;
		st.push(x);
	}
	st2 = st;
	while (!st.empty()) {
		cout << st.top() << " ";
		st.pop();
	}
	cout << endl;
	st = st2;
	cout << st.size() << endl;
	reverse(st);
	cout << st.size() << endl;
	while (!st.empty()) {
		cout << st.top() << " ";
		st.pop();
	}
	cout << endl;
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