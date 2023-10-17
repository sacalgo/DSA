#include<bits/stdc++.h>
using namespace std;


// class Heap {
//     vector<int>v;
//     bool minHeap;

//     bool compare(int a, int b) {
//         if (minHeap) {
//             return a < b;
//         }
//         return a > b;
//     }
//     void heapify(int idx) {
//         int left = 2 * idx;
//         int right = left + 1;
//         int min_idx = idx;
//         int last = v.size() - 1;
//         if (left <= last and compare(v[left], v[idx])) {
//             min_idx = left;
//         }
//         if (right <= last and compare(v[right], v[min_idx])) {
//             min_idx = right;
//         }
//         //this condition will also act as a base case for recursion
//         if (min_idx != idx) {
//             swap(v[idx], v[min_idx]);
//             heapify(min_idx);
//         }
//     }

// public:
//     Heap(int default_size = 10, bool type = true) {
//         v.reserve(default_size);
//         v.push_back(-1);
//         minHeap = type;
//     }
//     void push(int d) {
//         v.push_back(d);
//         int  idx = v.size() - 1;
//         int parent = idx / 2;
//         //keep pushing to the top till you reach a root node
//         //or stop midway because current element is already
//         //greater than parent in case of minHeap
//         while (idx > 1 and  compare(v[idx], v[parent])) {
//             swap(v[idx], v[parent]);
//             idx = parent;
//             parent = parent / 2;
//         }
//     }
//     int  top() {
//         return v[1];
//     }
//     void pop() {
//         int last = v.size() - 1;
//         swap(v[1], v[last]);
//         v.pop_back();
//         heapify(1);
//     }

//     bool empty() {
//         return v.size() == 1;
//     }



// };


class Heap {
    vector<int>v;
    bool maxHeap;

public:
    Heap(bool type = true) {

    }
    void push(int x) {

    }
    void pop() {

    }
    int top() {

    }
    bool empty() {
        return v.size() == 0;
    }

};

int main() {

    //give some init size, type
    Heap h(10, false);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int no;
        cin >> no;
        h.push(no);
    }
    while (!h.empty()) {
        cout << h.top() << endl;
        h.pop();
    }


    return 0;
}