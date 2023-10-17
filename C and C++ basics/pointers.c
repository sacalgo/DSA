#include <stdio.h>
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

/*
int ->4 bytes
float->4 bytes
char ->1 byte

int a, char c;
a=5;
POinters:- variables that store address of another variable
int a;
int *p;
p=&a; // &
printf("%d", *p)->value of pointers
*/

//check test cases
void solve() {
	//code here

	/* 1
	int a;
	int *p;
	a=10;
	p=&a;
	*p=12;//deferencing

	printf("%d\n", p);
	printf("%d\n", *p);
	printf("%d\n", &a);

	//pointer arithmetic
	printf("%d\n", p); //p is 2002
	printf("%d\n", sizeof(int));
	printf("%d\n", p+1); //p+1 is 2006 , p+2->2010
	// *(p+1)
	// int *=> int
	// int *->char
	*/

	/* 2
	  int a=1024;
	  int *p;
	  p=&a;
	  char *po;
	  po= (char*)p; -> it will assign first byte of that number only
	  1025=>00000000 00000000 00000100 00000001
	  printf("%d %d ", po, *po); ->*po =1, 00000001

	  void pointer ->generic pointer
	  void *po;
	  po=p; ->valid , we cannot dereference and po+1 as it is void

	*/
	/* 3 pointer to pointer
	int x=5;int *P, p=&x;*p=6; int **q; q=&p;
	int ***r; r=&q;
	*p =>5;
	*q /// address of p
	*(*q)->value of x
	***r=10;->x=10;
	*/



}
int main() {
//fast i/o
	solve();

	return 0;
}