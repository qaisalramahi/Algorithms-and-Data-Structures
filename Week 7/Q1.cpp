#include <iostream>
using namespace std;

void Swap(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

int LomuttoPartition(int A[], int p, int q)
{
    int x = A[p]; // pivot element
    int i = p;    // Index of smaller element
    for (int j = p + 1; j <= q; j++)
    {
        if (A[j] <= x)
        {
            i++; // increment the index of smaller element
            Swap(A[i], A[j]);
        }
    }
    Swap(A[p], A[i]); // place pivot at correct position
    return i;
}

int HoarePartition(int A[], int lo, int hi) {
    int pivot = A[lo]; // Choose the first element as the pivot
    int i = lo - 1;
    int j = hi + 1;

    while (true) {
        // Increment i until A[i] >= pivot
        do {
            i++;
        } while (A[i] < pivot);

        // Decrement j until A[j] <= pivot
        do {
            j--;
        } while (A[j] > pivot);

        if (i >= j) {
            return j; // Indices have crossed, partitioning is done
        }

        swap(A[i], A[j]); // Swap elements at indices i and j
    }
}
int medianOfThree(int A[], int lo, int hi) {
    int mid = (lo + hi) / 2;
    if (A[mid] < A[lo])
        swap(A[mid], A[lo]);
    if (A[hi] < A[lo])
        swap(A[hi], A[lo]);
    if (A[mid] < A[hi])
        swap(A[mid], A[hi]);
    // At this point, A[hi] holds the median value.
    return hi; // Return the index of the median element.
}

void LQuicksort(int A[], int p, int q)
{
    if (p < q)
    {
        int mid = LomuttoPartition(A, p, q);
        LQuicksort(A, p, mid - 1);
        LQuicksort(A, mid + 1, q);
    }
}
void HQuicksort(int A[], int p, int q)
{
    if (p < q)
    {
        int mid = HoarePartition(A, p, q);
        HQuicksort(A, p, mid); // mid is included in hoare's partition
        HQuicksort(A, mid + 1, q);
    }
}
void medianQuicksort(int A[], int p, int q)
{
    if (p < q)
    {
        // Select and place the median at the end (as done by medianOfThree)
        int medianIndex = medianOfThree(A, p, q);
        swap(A[medianIndex], A[q]); // Ensure the median is at A[q] for partitioning
        
        int mid = LomuttoPartition(A, p, q); // Partition around the median pivot
        
        // Now sort the partitions recursively
        medianQuicksort(A, p, mid - 1);
        medianQuicksort(A, mid + 1, q);
    }
}

int main() {
    int originalA[] = {8, 10, 2, 16, 4, 9, 3, 5};
    int n = 8;
    int A[8];

    // Testing Lomuto QuickSort
    copy(begin(originalA), end(originalA), A); // copy originalA into A
    cout << "Original array:" << endl;
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << "\nAfter Lomuto QuickSort:" << endl;
    LQuicksort(A, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    // Testing Hoare QuickSort
    copy(begin(originalA), end(originalA), A); // Reset A to original unsorted state
    cout << "Original array:" << endl;
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << "\nAfter Hoare QuickSort:" << endl;
    HQuicksort(A, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    // Testing Median of Three QuickSort
    copy(begin(originalA), end(originalA), A); // Reset A to original unsorted state
    cout << "Original array:" << endl;
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << "\nAfter Median of Three QuickSort:" << endl;
    medianQuicksort(A, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    return 0;
}
