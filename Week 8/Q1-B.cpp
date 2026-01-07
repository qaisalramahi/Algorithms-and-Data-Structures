#include <iostream>
#include <vector>
using namespace std;

void insertionsort(vector<float>& arr)
{
    for (int j = 0; j < arr.size(); j++)
    {
        float key = arr[j];
        int i = j - 1;
        while (i > 0 && arr[i] > key)
        {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = key;
    }
}

void bucketsort(float arr[], int n)
{
    vector<float> B[n]; // Create bucket vector size n

    // inserting elements into vector
    for (int i = 0; i < n; i++)
    {
        int index1 = n * arr[i]; // index
        B[index1].push_back(arr[i]);
    }
    // sort elements in buckets using insertion sort
    for (int i = 0; i < n; i++)
    {
        insertionsort(B[i]);
    }
    // concatenating the buckets into arr
    int index2=0;
    for (int i=0;i<n;i++){
        for (int j=0; j<B[i].size() ;j++){
            arr[index2++]=B[i][j];
        }
    }
}

int main (void)
{
    float A[]= {0.9,0.1,0.6,0.7,0.6,0.3,0.1};
    int n=7;
    bucketsort(A,n);
    for (int i=0;i<n;i++){
        cout << A[i] << " " ;
    }
    cout << endl;

    return 0;
}