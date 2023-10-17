#include<bits/stdc++.h>
using namespace std;

class Fun {
public:
    void operator()() {
        cout << "Having fun inside () operator " << endl;
    }
    void  operator()(string s ) {
        cout << "Having Fun with " << s << endl;
    }
};

int main() {

    Fun f;//contructor
    f();//overloaded ()operator -function call where f is an object
    f("C++");




    return 0;
}