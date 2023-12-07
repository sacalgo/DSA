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

void merge(int i, int j, vector<int>&a) {

	int mid = (i + j) / 2;
	int idx1 = i, idx2 = mid + 1;
	vector<int>temp;
	while (idx1 <= mid and idx2 <= j) {
		if (a[idx1] < a[idx2]) {
			temp.push_back(a[idx1]);
			idx1++;
		} else {
			temp.push_back(a[idx2]);
			idx2++;
		}
	}
	while (idx1 <= mid) {
		temp.push_back(a[idx1]);
		idx1++;
	}
	while (idx2 <= j) {
		temp.push_back(a[idx2]);
		idx2++;
	}
	for (auto it : temp) {
		a[i] = it;
		i++;
	}
}

void mergeSort(vector<int>&a, int i, int j) {
	if (i >= j) {
		return;
	}
	int mid = (i + j) / 2;
	mergeSort(a, i, mid);
	mergeSort(a, mid + 1, j);
	merge(i, j, a);
}

int partitionStart(vector<int>&a, int s, int e) {
	int i = s, j = e;
	int pivot = a[s];
	while (i < j) {
		while (a[i] <= pivot) {
			i++;
		}
		while (a[j] > pivot) {
			j--;
		}
		if (i < j) {
			swap(a[i], a[j]);
		}
	}
	cout << a[e] << ' ' << a[i] << endl;

	swap(a[s], a[j]);
	return j;
}
int partitionEnd(vector<int>&a, int s, int e) {
	int i = s, j = e;
	int pivot = a[e];
	while (i < j) {
		while (a[i] < pivot) {
			i++;
		}
		while (a[j] >= pivot) {
			j--;
		}
		if (i < j) {
			swap(a[i], a[j]);
		}
	}

	cout << a[e] << ' ' << a[i] << endl;
	swap(a[e], a[i]);
	return i;
}
void quick_sort(vector<int>&a, int i, int j) {
	if (i >= j) return;
	int p;
	// p = partitionStart(a, i, j);
	p = partitionEnd(a, i, j);
	cout << "pivot " << p << endl;
	quick_sort(a, i, p - 1);
	quick_sort(a, p + 1, j);
}


void bubble_sort(vector<int>&a) {

}
void insertion_sort(vector<int>&a) {

}
void selection_sort(vector<int>&a) {

}
void heap_sort(vector<int>&a) {

}
void counting_sort(vector<int>&a) {

}
void radix_sort(vector<int>&a) {

}
void bucket_sort(vector<int>&a) {

}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	// mergeSort(a, 0, n-1);
	quick_sort(a, 0, n - 1);
	for (auto it : a) {
		cout << it << ' ';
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