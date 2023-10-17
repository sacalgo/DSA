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

template <typename T>
class Heap {
	vector<T>v;
	bool maxHeap;
	bool compare(T x, T y) {
		if (!maxHeap) {
			return x < y;
		}
		return x > y;
	}
	void heapify(int idx) {
		int left = 2 * idx;
		int right = left + 1;
		int  min_idx = idx;
		int last = v.size() - 1;
		if (left <= last and compare(v[left], v[idx])) {
			min_idx = left;
		}
		if (right <= last and compare(v[right], v[min_idx])) {
			min_idx = right;
		}
		if (min_idx != idx) {
			swap(v[idx], v[min_idx]);
			heapify(min_idx);
		}
	}
public:
	Heap(int default_size = 10, bool type = true) {
		v.reserve(default_size);
		v.push_back(-1);
		maxHeap = type;
	}
	void push(T d) {
		v.push_back(d);
		int idx = (int)v.size() - 1;
		int parent = idx / 2;
		//keep pushiung to the top till you reach a root node
		//nor stop midway because current is already at right position
		while (idx > 1 and compare(v[idx], v[parent])) {
			swap(v[idx], v[parent]);
			idx = parent;
			parent >>= 1;
		}
	}
	void pop() {
		int last = v.size() - 1;
		swap(v[1], v[last]);
		v.pop_back();
		heapify(1);
	}
	T top() {
		return v[1];
	}
	bool empty() {
		return (int)v.size() == 1;
	}
};
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	Heap<int> pq;
	for (int i = 0; i < n; i++) {
		int x; cin >> x;
		pq.push(x);
	}
	while (!pq.empty()) {
		cout << pq.top() << " ";
		pq.pop();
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