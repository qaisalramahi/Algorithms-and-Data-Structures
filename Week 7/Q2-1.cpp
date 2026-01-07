#include <iostream>
#include <tuple>
using namespace std;

void Swap(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

pair<int, int> DualPivotPartition(int A[], int p, int q)
{
    if (A[p]> A[p+1])
    {
        Swap(A[p],A[p+1]);
    }

    int x = A[p];     // first pivot element
    int y = A[p + 1]; // 2nd pivot element
    int lp = p + 1; // Left pointer for elements < pivot1
    int rp = q;     // Right pointer for elements > pivot2
    int i = p + 2;  // Iterator for the main loop

    while (i <= rp)
    {
        if (A[i] < x)
        {
            lp++;
            Swap(A[i], A[lp]);
        }
        else if (A[i] > y)
        {
            Swap(A[i], A[rp]);
            rp--;
        }
        i++;
    } 

    // Move the pivots to their correct positions
    Swap(A[p], A[lp]);
    Swap(A[p + 1], A[rp]);
    
    lp--;

    // Return the positions of the two pivots after partitioning
    return {lp, rp};
}
void DualPivotQuickSort(int A[], int p, int q)
{
    if (p < q)
    {
        // lp means left pivot, and rp means right pivot.
        int lp, rp;
        tie(lp, rp) = DualPivotPartition(A, p, q);
        DualPivotQuickSort(A, p, lp - 1);
        DualPivotQuickSort(A, lp + 1, rp-1);
        DualPivotQuickSort(A, rp + 1, q);
    }
}
int main(void)
{

    int A[] = {10, 15, 2, 7, 9, 20, 3, 6};
    int n = 8;
    cout << "Before partitioning" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
    DualPivotQuickSort(A, 0, n - 1);
    cout << "After partitioning" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
    return 0;
}