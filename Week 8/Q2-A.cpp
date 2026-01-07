#include <iostream>
using namespace std;

// A utility function to get maximum
// value in arr[]
int getMax(int arr[], int n)
{
	int max = arr[0];
	for (int i = 1; i < n; i++)
		if (arr[i] > max)
			max = arr[i];
	return max;
}

// A function to do counting sort of arr[]
// according to the digit
// represented by exp.

void countingsort(int arr[], int n, int exp) {
    int Count[10] = {0};
    int* B = new int[n]; // Allocate memory for the output array dynamically

    // Store the count of occurrences of each digit
    for (int j = 0; j < n; j++) {
        Count[(arr[j]/exp) % 10]++;
    }

    // Change Count[i] so that it contains the actual position of this digit in output[]
    for (int i = 1; i < 10; i++) {
        Count[i] += Count[i - 1];
    }

    // Build the output array B
    for (int j = n - 1; j >= 0; j--) {
        B[Count[(arr[j] / exp) % 10] - 1] = arr[j];
        Count[(arr[j] / exp) % 10]--;
    }

    // Copy the sorted elements back into the original array
    for (int i = 0; i < n; i++) {
        arr[i] = B[i];
    }

    // Release the dynamically allocated memory
    delete[] B;
}


void radixsort(int arr[], int n)
{

	// Find the maximum number to
	// know number of digits
	int m = getMax(arr, n);
     
    //set the most significant bit
   
    int pos = 1;
    while (m/pos > 0) {
        pos = pos * 10;
    }
    pos/=10;

	// Do counting sort for every digit.
	// Note that instead of passing digit
	// number, exp is passed. exp is 10^i
	// where i is current digit number
	for (int exp = pos; exp > 0; exp *= 10)
		countingsort(arr, n, exp);
}

// A utility function to print an array
void print(int arr[], int n)
{
	for (int i = 0; i < n; i++)
		cout << arr[i] << " ";
}


int main(void)
{
	int arr[] = { 543, 986, 217, 765, 329 };
	int n = sizeof(arr) / sizeof(arr[0]);

	// Function Call
	radixsort(arr,n);
	print(arr, n);
	return 0;
}
