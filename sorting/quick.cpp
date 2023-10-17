#include<iostream>
using namespace std;


int partitionfromStart(int *a, int s, int e) {
    int pivot = a[s];
    int i = s;
    int j = e;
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
    swap(a[s], a[j]);
    return j;

}
int partitiomFromEnd(int *a, int s, int e) {
    int i = s;
    int j = e;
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
    swap(a[e], a[i]);
    return i;
}
int partitionMiddle(int *a, int s, int e) {
    int i = s;
    int j = e;
    int mid = (s + e) / 2;
    int pivot = a[mid];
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
    swap(a[mid], a[j]);
    return j;
}


void quickSort(int *a, int s, int e) {
    //base case
    if (s >= e) {
        return;
    }
    //recursive case
    int p = partitionfromStart(a, s, e);
    // int p=partitiomFromEnd(a, s, e);
    // int p=partitionMiddle(a, s, e);
    //left part
    quickSort(a, s, p - 1);
    quickSort(a, p + 1, e);
}

int main() {

    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    quickSort(a, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }




    return 0;
}