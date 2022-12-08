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


class list {
	int data;
	list *next;
public:
	list(int d) {
		data = d;
		next = nullptr;
	}
};

class Circular {
	int rear = -1, front = -1;
	int N = 10;
	int sz = 0;
	list *head = tail = nullptr;
public:
	void push(int d) {
		if (sz == 10) {
			i
		}

	}
	void pop() {

	}
	int front() {

	}
	bool isempty() {

	}
};

//check test cases
void solve() {
	//code here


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