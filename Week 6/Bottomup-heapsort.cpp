#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

void maxHeapify(int A[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && A[left] > A[largest])
        largest = left;

    if (right < n && A[right] > A[largest])
        largest = right;

    if (largest != i)
    {
        swap(A[i], A[largest]);
        maxHeapify(A, n, largest);
    }
}

void buildMaxHeap(int A[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(A, n, i);
}

int findLeaf(int array[], int n)
{
    int i = 0; // root position
    int LeftChild = 2 * i + 1;
    int RightChild = 2 * i + 2;

    // if two children exist
    while (RightChild < n)
    {
        // Compare children
        if (array[RightChild] > array[LeftChild])
        {
            i = RightChild;
        }
        else
        {
            i = LeftChild;
        }
        LeftChild = i * 2 + 1;
        RightChild = i * 2 + 2;
    }

    // if only left child exists
    if (LeftChild < n)
    {
        i = LeftChild;
    }

    return i;
}

int iParent(int i)
{
    return (i - 1) / 2;
}

void siftDown(int A[], int i, int end)
{
    int j = findLeaf(A, end);
    while (A[i] > A[j])
    {
        j = iParent(j);
    }
    while (j > i)
    {
        swap(A[i], A[j]);
        j = iParent(j);
    }
}

void heapSort(int A[], int n)
{
    buildMaxHeap(A, n);

    for (int i = n - 1; i > 0; i--)
    {
        swap(A[0], A[i]);
        n--;
        siftDown(A, 0, i); // Use the new function instead of maxHeapify
    }
}

int main()
{
    int A[] = {4, 10, 3, 5, 1};
    int n = 5;

    heapSort(A, n);

    for (int i = 0; i < n; i++)
        cout << A[i] << " ";
    cout << endl;

    return 0;
}
