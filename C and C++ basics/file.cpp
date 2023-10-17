#include <bits/stdc++.h>
#include<fstream>

using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


/*
1. fstreambase
2. ifstream ->derive from fstreambase
3.ofstream ->derived from fstreambase

there are two ways to open a file :
1. using the constrcutor
2. using the member funciton open() the class
*/


//check test cases
void solve() {
	//code here
	/*
	// open file using constructor
	string st = "Sac", st2;
	// ofstream out("sampleOut.txt"); //write operating
	// out << st << endl;
	//opening files using constructor and reading it
	ifstream in("sampleIn.txt");// read operation
	// in >> st2;
	getline(in, st2);
	cout << st2 << endl;
	getline(in, st2);
	cout << st2 << endl;
	getline(in, st2);
	cout << st2 << endl;


	read write stuffs
	->
	ifstream in("this.txt");
	string st; cin>>st; //just like cin
	->write operations
	ofstream out("this.txt");
	string st="Sac";
	out<<st; //writes to a file this.txt
	*/

	/*
	ofstream hout("sample.txt");
	string name;
	cin>>name;
	//writing
	hout<<"My name is "+ sac;
	hout.close();

	ifstream hin("sample.txt");
	string content;
	getline(hin, content);
	cout<<content<<endl;
	hin.close();

	*/

	/*
	     ofstream output;
	     out.open("sample.text");
	     out<<"this is me\n";
	     out<<"this is alsi me";
	     out.close();

	     ifstream in;
	     string st, st2;
	     in.open("sample.txt");
	     in>>st;
	     cout<<st<<endl;

	     while(in.eof()==0){
		   getline(in, st);
		   cout<<st<<endl;
	     }

	     ofstream fout;
	     fout.open("sample.text", ios::app);



	     in.close();




	*/


}
int main() {
//fast i/o
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

#ifndef ONLINE_JUDGE
	// freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
#ifndef ONLINE_JUDGE
	freopen("error.txt", "w", stderr);
#endif
	// int t = 1;
	// cin >> t;
	// while (t--)
	solve();

	return 0;
}