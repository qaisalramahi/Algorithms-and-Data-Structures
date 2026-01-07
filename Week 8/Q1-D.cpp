#include <iostream>
#include <string>
using namespace std;

void CountSort (string A[], int n, int pos)
 {
    int k = 123; // ASCII code equivalent till letter z
    int count[k];
    string B[n];

    // setting count array to 0s
    for (int i = 0; i <= k; i++) {
        count[i] = 0;
    }
    // Counting the number of occurrences of each letter
    for (int j = 0; j < n; j++) {
        if (pos < A[j].size()) {
            count[A[j][pos] + 1]++;
        }
        else {
            count[0]++;
        }
    }
    // calculating cumulative frequency of array
    for (int i = 1; i <= k; i++) {
        count[i] = count[i] + count[i - 1];
    }
    // build output array B
    for (int j = n-1; j >= 0; j--) {
        if (pos < A[j].size()) {
            B[count[A[j][pos] + 1]-1] = A[j];     
            count[A[j][pos] + 1]--;
        }
        else {
            B[count[0] - 1] = A[j];
            count[0]--;
        }
    }
// copy into original array
    for (int i = 0; i < n; i++) {
        A[i] = B[i];
    }

}

void RadixSort (string A[], int n)
 {
     //get maximum value of the string array
    int max = A[0].size();
    for (int i = 1; i < n; i++) {
        if (A[i].size() > max) {
            max = A[i].size();
        }
    }

    for (int pos = max - 1; pos >= 0; pos--) 
    {
        CountSort (A, n, pos);
    }
}

// Function for printing array
void printArray(string A[], int n)
{
    for (int i = 0; i < n; i++)
        cout << A[i] << " ";
        cout << endl;
    
}

int main() {
    string array[] = { "word", "category", "cat", "new", "news", "world", "bear", "at", "work", "time" };
    int n = sizeof(array) / sizeof(array[0]);

    cout << "Array before being sorted:" << endl;
    cout << endl;
    printArray(array, n);
    cout << endl;
    RadixSort(array, n);
    cout << endl;

    cout << "Array after being sorted:" << endl;
    cout << endl;
    printArray(array, n);
    cout << endl;
}