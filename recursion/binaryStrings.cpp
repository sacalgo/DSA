//Count Binary Strigs of length of N, which have No consecutive ones?

#include<iostream>
#include<string>
using namespace std;

int noConsecutiveOnes(int n) {

    if (n < 0) {
        return 0;
    }
    if (n == 2) {
        return 3;
    }
    if (n == 1) {
        return 2;
    }
    if (n == 0) {
        return 1;
    }

    int fn = noConsecutiveOnes(n - 1) + noConsecutiveOnes(n - 2);
    return fn;
}


int main() {

    int n;
    cin >> n;
    cout << noConsecutiveOnes(n) << endl;
    return 0;
}