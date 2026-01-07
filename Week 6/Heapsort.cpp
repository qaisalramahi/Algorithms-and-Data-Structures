#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void maxHeapify(int A[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && A[left] > A[largest])
        largest = left;

    if (right < n && A[right] > A[largest])
        largest = right;

    if (largest != i) {
        swap(A[i], A[largest]);
        maxHeapify(A, n, largest);
    }
}

void buildMaxHeap(int A[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(A, n, i);
}

void heapSort(int A[], int n) {
    buildMaxHeap(A, n);

    for (int i = n - 1; i >= 0; i--) {
        swap(A[0], A[i]);
        n=n-1;
        maxHeapify(A, i, 0);
    }
}

int main() {
    int A[] = {4, 10, 3, 5, 1};
    int n = 5;

    heapSort(A, n);

    for (int i = 0; i < n; i++)
        cout << A[i] << " ";

    return 0;
}