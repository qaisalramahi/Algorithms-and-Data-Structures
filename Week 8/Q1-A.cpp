#include <iostream>
using namespace std;


void countingsort(int arr[], int n, int k) {
    int* Count = new int[k + 1]; // Allocate memory for the count array dynamically
    int* B = new int[n]; // Allocate memory for the output array dynamically

    // Initialize count array with 0
    for (int i = 0; i <= k; i++) {
        Count[i] = 0;
    }

    // Store the count of each element
    // The loop should go up to n - 1, since array indexing starts at 0
    for (int j = 0; j < n; j++) {
        Count[arr[j]] = Count[arr[j]] + 1;
    }

    // Accumulating occurrences
    for (int i = 1; i <= k; i++) {
        Count[i] = Count[i] + Count[i - 1];
    }

    // Build the output array B
    for (int j = n - 1; j >= 0; j--) {
        B[Count[arr[j]]-1] = arr[j]; // Place the element at the correct position in B
        Count[arr[j]] = Count[arr[j]] - 1; // Decrement the count for the element
    }

    // Copy the sorted elements back into the original array
    for (int i = 0; i < n; i++) {
        arr[i] = B[i];
    }

    // Release the dynamically allocated memory
    delete[] Count;
    delete[] B;
}

int main() {
    int arr[] = {9, 1, 6, 7, 6, 2, 1};
    int n = 7;
    int k = 9; // In general, this should be the maximum element in the array

    countingsort(arr, n, k);

    // Print the sorted array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
