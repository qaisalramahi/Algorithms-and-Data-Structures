#include <iostream>
#include <cstdlib>
#include <ctime>
#include <tuple>
using namespace std;

void Swap(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

pair<int, int> randomizedDualPivotPartition(int A[], int p, int q)
{
    if (A[p] > A[q])
    {
        Swap(A[p], A[q]);
    }

    /* p */ int x = A[p];   // first pivot element
    /* q */ int y = A[q];   // 2nd pivot element
    /* j */ int lp = p + 1; // Left pointer for elements < pivot1
    /* g */ int rp = q-1; // Right pointer for elements > pivot2
    /* k */ int i = p + 1;  // Iterator for the main loop

    while (i <= rp)
    {
        if (A[i] < x)
        {
            Swap(A[i], A[lp]);
            lp++;
        }
        else if (A[i] >= y)
        {
            while (A[rp] > y && i < rp)
                rp--;
            Swap(A[i], A[rp]);
            rp--;
            // if element is smaller than 1st pivot but bigger than 2nd
            if (A[i] < x)
            {
                Swap(A[i], A[lp]);
                lp++;
            }
        }
        i++;
    }
    lp--; // get true position of 1st pivot
    rp++; // get true position of 2nd pivot

    // Move the pivots to their correct positions
    Swap(A[p], A[lp]);
    Swap(A[q], A[rp]);

    // Return the positions of the two pivots after partitioning
    return {lp, rp};
}
void RandomizedDualPivotQuickSort(int A[], int p, int q)
{
    if (p < q)
    {
        // Randomly selecting two pivots and ensuring they are at the start and end.
        int pivot1 = p + rand() % (q - p);
        int pivot2 = p + rand() % (q - p);
        Swap(A[p], A[pivot1]);
        Swap(A[q], A[pivot2]);

        auto pivots = randomizedDualPivotPartition(A, p, q);

        RandomizedDualPivotQuickSort(A, p, pivots.first - 1);
        RandomizedDualPivotQuickSort(A, pivots.first + 1, pivots.second - 1);
        RandomizedDualPivotQuickSort(A, pivots.second + 1, q);
    }
}

int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));
    int A[] = {10, 15, 2, 7, 9, 20, 3, 6};
    int n = sizeof(A) / sizeof(A[0]);

    cout << "Before sorting:\n";
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;

    RandomizedDualPivotQuickSort(A, 0, n - 1);

    cout << "After sorting:\n";
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;

    return 0;
}