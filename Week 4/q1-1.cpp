#include <iostream>
#include <vector>
#include <chrono>

using namespace std;
using namespace std::chrono;


void insertionSort( int arr[], int start, int end) {
    for (int j = start + 1; j <= end; j++) {
        int key = arr[j];
        int i = j - 1;
        while (i >= start && arr[i] > key) {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = key;
    }
}

void merge(int arr[], int p, int q, int r) {
    int n1 = q - p + 1;
    int n2 = r - q;

    int L[n1], R[n2];
    
    int i, j, k;

    for (i = 0; i < n1; i++)
        L[i] = arr[p + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[q + j + 1];

    i = 0;
    j = 0;

    for(k = p; k <= r; k++) {
if ((i < n1 && j >= n2) || (i < n1 && L[i] <= R[j])) {
            arr[k] = L[i];
            i++;
        } 
        else {
            arr[k] = R[j];
            j++;
        }
    }
}
void merge_sort(int arr[], int p, int r, int k, int n) {
    if (r - p + 1 <= (n/k)) { // Switch to insertionSort for small subarrays
        insertionSort(arr, p, r);
    } else if (p < r) {
        int q = (p + r) / 2;
        merge_sort(arr, p, q, k, n);
        merge_sort(arr, q + 1, r, k, n);
        merge(arr, p, q, r);
    }
}
int main(void) {
    int n = 10; // Example: size of the array
    int k = 3;  // Example: threshold for switching to insertion sort
    int arr[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1}; // Example: initializing 
    //array with size n

    // Print the array before sorting
    cout << "Array before sorting:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Measure time
    auto start = high_resolution_clock::now();

    // Perform the sorting
    merge_sort(arr, 0, n - 1, k, n);

    // Measure time
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stop - start);

    // Print the array after sorting
    cout << "Array after sorting:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Print the duration of sorting
    cout << "Time taken by function: " << duration.count() << " microseconds" << endl;

    return 0;
}