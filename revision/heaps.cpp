#include<iostream>
#include<functional> //for std:: less, std:: greater 
#include<stdexcept>
using namespace std;

template<typename T, typename Comparator = less<T>>
class Priority_Queue {

private:
	vector<T>heap;
	Comparator compare;//compartor for ordering elemnts
	void heapifyUp() {
		int index = (int)heap.size() - 1;
		while (index > 0) {
			int parentIndex = (index - 1) / 2;
			if (compare(heap[index], heap[parentIndex])) {
				swap(heap[parentIndex], heap[index]);
				index = parentIndex;
			} else {
				break;
			}

		}
	}
	void heapifyDown() {
		int index = 0;
		int sz = (int)heap.size();
		while (index < sz) {
			int leftChild = (2 * index) + 1;
			int rightChild = (2 * index) + 2;
			int chosenChild = index;
			if (leftChild < sz and compare(heap[leftChild], heap[chosenChild])) {
				chosenChild = leftChild;
			}
			if (rightChild < sz and compare(heap[rightChild], heap[chosenChild])) {
				chosenChild = rightChild;
			}
			if (chosenChild != index) {
				swap(heap[index], heap[chosenChild]);
				index = chosenChild;
			} else {
				break;
			}
		}
	}
public:
	void push(const T& value) {
		heap.push_back(value);
		heapifyUp();
	}
	void pop() {
		if (isEmpty()) {
			throw underflow_error("prioroty is empty!");
		}
		heap[0] = heap.back();
		heap.pop_back();
		heapifyDown();

	}

	const &T top()const {
		if (isEmpty()) {
			throw underflow_error("Priority queue is empty!");
		}
		return heap[0];
	}
	bool isEmpty() const {
		return heap.empty();
	}
	size_t size() const {
		return heap.size();
	}

};



template <typename T, typename Comparator = less<T>>
class custom {
private:
	vector<T>heap;
	Comparator compare;
	void heapifyUp() {
		int index = (int)heap.size() - 1;
		while (index > 0) {
			int parentIndex = (index - 1) / 2;
			if (compare(heap[index], heap[parentIndex])) {
				swap(heap[index], heap[parentIndex]);
				index = parentIndex;
			} else {
				break;
			}
		}
	}
	void heapifyDown() {
		int index = 0;
		int sz = (int)heap.size() - 1;
		while (index < sz) {
			int leftChild = (2 * index) + 1;
			int rightChild = (2 * rightChild) + 2;
			int chosenChild = index;
			if (leftChild < sz and compare(heap[leftChild], heap[chosenChild])) {
				chosenChild = leftChild;
			}
			if (rightChild < sz and compare(heap[rightChild], heap[chosenChild])) {
				chosenChild = rightChild;
			}
			if (index != chosenChild) {
				swap(heap[index], heap[chosenChild]);
			} else {
				break;
			}
		}
	}
public:
	void push(const T &value) {
		heap.push_back(value);
		heapifyUp();
	}
	void pop() {
		heap[0] = heap.back();
		heap.pop_back();
		heapifyDown();
	}


};






//check test cases
void solve() {
	//code here
	Priority_Queue<int, greater<int>>pq;




}
int main() {
//fast i/o
	solve();

	return 0;
}