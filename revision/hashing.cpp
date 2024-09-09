#include <iostream>
#include<string>
using namespace std;

template<typename T>
class Node {
public:
	string key;
	T value;
	Node *next;
	Node (string key, T value) {
		this->key = key;
		this->value = value ;
		next = nullptr;
	}
	~Node() {
		if (next != nullptr) {
			delete next;
		}
	}
};
template<typename T>
class HashTable {
	Node<T> **table;
	int cs; //total entries that have been inserted
	int ts; //size of table
	int hashFn(string key) {
		int idx = 0;
		int power = 1;
		for (auto ch : key) {
			idx = (idx + ch * power) % ts;
			power = power * 29;

		}
		return idx;
	}
	void rehash() {
		cout << "in rehash method" << endl;
		//save the ptr to the oldTable and we'll do insertions
		// in the new table
		Node<T>**oldTable = table;
		int oldTs = ts;

		//increase thte talbe size
		cs = 0;
		ts = 2 * ts + 1;
		table = new  Node<T>*[ts]; // you should make it prime
		for (int i = 0; i < ts; i++) {
			table[i] = nullptr;
		}
		//copy elemnts from old table to new table
		for (int i = 0; i < oldTs; i++) {
			Node<T> *temp = oldTable[i];
			while (temp != nullptr) {
				string key = temp->key;
				T value = temp->value;
				//happen in new table
				insert(key, value);
				temp = temp->next;
			}
			//destroy the ith linked list
			if (oldTable[i] != nullptr) {
				delete oldTable[i];
			}
		}
		delete [] oldTable;
	}
public:
	HashTable(int default_size = 7) {
		cs = 0;
		ts = default_size;
		table = new Node<T>*[ts];
		for (int i = 0; i < ts; i++) {
			table[i] = nullptr;
		}
	}
	void insert(string key, T val) {
		int idx = hashFn(key);
		Node<T>*n = new Node<T>(key, val);
		//insertioon of the head linked lis
		n->next = table[idx];
		table[idx] = n;
		cs++;
		float load_factor = cs / float(ts);
		if (load_factor > 0.7) {
			rehash();
		}
	}
	bool isPresent(string key) {

	}
	T* search(string key) {
		int idx = hashFn(key);
		Node<T> *temp = table[idx];
		while (temp != nullptr) {
			if (temp->key == key) {
				return &temp->value;
			}
			temp = temp->next;
		}
		return NULL;
	}
	//
	void erase(string key) {
		//find the bucked id
		//iterate over the linked list


	}
	void print() {
		for (int i = 0; i < ts; i++) {
			cout << "Bucket size " << table[i].size() << " " << i << "->";
			Node<T> *temp = table[i];
			while (temp != nullptr) {
				cout << temp->key << "->";
				temp = temp->next ;
			}
			cout << endl;
		}
	}

};

//check test cases
void solve() {
	//code here



}
int main() {

	solve();

	return 0;
}