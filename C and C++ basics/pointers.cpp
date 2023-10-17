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


//check test cases
void solve() {
	//code here

	// // Pointer initialization to null
//    int* m = NULL;

//    // Request memory for the variable
//    // using new operator
//    m = new(nothrow) int;
//    if (!m)
//        cout<< "allocation of memory failed\n";
//    else
//    {
//        // Store value at allocated address
//        *m=29;
//        cout<< "Value of m: " << *m <<endl;
//    }
//    // Request block of memory
//    // using new operator
//    float *f = new float(75.25);
//    cout<< "Value of f: " << *f <<endl;
//    // Request block of memory of size
//    int size = 5;
//    int *arr = new(nothrow) int[size];
//    if (!arr)
//        cout<< "allocation of memory failed\n";
//    else
//    {
//        for (int i = 0; i< size; i++)
//            arr[i] = i+1;

//        cout<< "Value store in block of memory: ";
//        for (int i = 0; i< size; i++)
//            cout<<arr[i] << " ";
//    }

//    // freed the allocated memory
//    delete m;
//    delete f;
//    // freed the block of allocated memory
//    delete[] arr;


	int row = 4, col = 6;
	int **a = new int*[4];
	for (int i = 0; i < row; i++) {
		a[i] = new int[col];
	}
	int cnt = 1;
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			a[i][j] = cnt++;
			cout << a[i][j] << " ";
		}
		cout << endl;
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
	// int t=1;
	// cin >> t;
	// while (t--)
	solve();

	return 0;
}