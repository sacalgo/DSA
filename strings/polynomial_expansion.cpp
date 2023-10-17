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

map<int, int> powercal(string a, char ch) {
	map<int, int>ma;
	int n = a.length();
	for (int i = 0; i < a.length(); i++) {
		string num = "";
		if (a[i] == '+' or a[i] == '-') {
			if (a[i] == '-') {
				num += a[i];
			}
			i++;
		}
		while (i < n and (a[i] >= '0' and a[i] <= '9')) {
			num += a[i];
			i++;
		}
		int number = stoi(num);
		if (i == n or a[i] != ch) {
			ma[0] = number;
			if (a[i] == '-') {
				i--;
			}
		} else {
			int power = 0;
			string p;
			if (i + 1 < n and a[i + 1] != '^') {
				ma[1] = number;
			} else {
				i += 2;
				if (a[i] == '-') {
					p += a[i];
					i++;
				}
				while (i < n and (a[i] >= '0' and a[i] <= '9')) {
					p += a[i];
					i++;
				}
				if (i < n and a[i] == '-') {
					i--;
				}
				power = stoi(p);
				ma[power] = number;
			}
		}
	}
	return ma;
}

//check test cases
void solve() {
	//code here
	string s; cin >> s;
	int len = s.length();
	string a, b;
	int cnt = 0;
	char ch = '*';
	for (int i = 0; i < len; i++) {
		if (s[i] == '(' ) {
			i++;
			while (s[i] != ')') {
				if (s[i] >= 'a' and s[i] <= 'z') {
					ch = s[i];
				}
				if (cnt == 0) {
					a += s[i];
				} else {
					b += s[i];
				}
				i++;
			}
			cnt++;
		}
	}
	cout << a << " " << b << endl;
	map<int, int>ma = powercal(a, ch);
	map<int, int>mb = powercal(b, ch);
	map<int, int>ans;
	int temp = 1;
	bool isConstant = false;
	for (auto i : ma) {
		for (auto j : mb) {
			int power = i.first + j.first;
			int num = i.second * j.second;

			if (power == 0) {
				isConstant = true;
				temp *= num;
			} else {
				ans[power] += num;
			}
		}
	}
	string answer = "";
	for (auto it = ans.rbegin(); it != ans.rend(); it++) {
		int num = it->second, power = it->first;
		if (!answer.empty() and num >= 0) {
			answer += '+';
		}
		if (num < 0) {
			answer += '-';
			num = -num;
		}
		answer += to_string(num);
		answer += ch;
		if (power < 0) {
			power = -power;
			answer += '^';
			answer += '-';
		} else if (power > 1) {
			answer += '^';
		}
		answer += to_string(power);
	}

	if (isConstant) {
		if (temp < 0) {
			answer += '-';
			temp = -temp;
		} else {
			answer += '+';
		}
		answer += to_string(temp);
	}
	cout << answer << endl;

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
	// cin >> t;
	// while (t--)
	solve();

	return 0;
}
