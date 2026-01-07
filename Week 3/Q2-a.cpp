#include <iostream>
using namespace std;

void selectionSort(int arr[], int n)
{
    int i, j, iMin;
    for (i = 0; i < n-1; i++)
    {
        iMin = i;
        for (j = i+1; j < n; j++)
            if (arr[j] < arr[iMin])
                iMin = j;
        if (iMin!=i)
        swap(arr[i], arr[iMin]);
    }
}

void printArray(int arr[], int size)
{
    int i;
    for (i=0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int arr[] = {5,4,10,1,6,2};
    int n = 6;
    selectionSort(arr, n);
    cout<<"Sorted array: \n";
    printArray(arr, n);
    return 0;
}