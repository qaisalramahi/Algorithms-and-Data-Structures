#include <cmath>
#include <iostream>
#include <array>
using namespace std;

int naive_fib(int n)
{ // naive algorithm
    if (n < 2)
        return n;
    else
        return naive_fib(n - 1) + naive_fib(n - 2);
}

int bottom_up_fib(int n)
{ // bottom up no recursion algorithm
    if (n < 2)
        return n;

    int fib[n + 1];
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i <= n; i++)
    {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    return fib[n];
}

double golden_ratio = (1 + sqrt(5)) / 2;
double closed_form_fib(int n)
{ // closed form algorithm
    return pow(golden_ratio, n) / sqrt(5);
}

using matrix = array<array<double, 2>, 2>;
// Multiply two matrices
matrix multiply(const matrix &A, const matrix &B)
{
    matrix result = {{{0, 0}, {0, 0}}};
    for (int i = 0; i < 2; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            for (int k = 0; k < 2; ++k)
            {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return result;
}

// Efficiently calculate the n-th power of matrix A
matrix fib_matrix(int n)
{
    matrix A = {{{1, 1}, {1, 0}}};
    matrix result = {{{1, 0}, {0, 1}}}; // Initialize as identity matrix
    while (n > 0)
    {
        if (n % 2 == 1)
        {
            result = multiply(result, A);
        }
        A = multiply(A, A);
        n /= 2;
    }
    return result;
}

double matrix_fib(int n)
{
    if (n <= 0)
        return 0;
    matrix F = fib_matrix(n - 1);
    return F[0][0];
}

int main(void)
{
    int n;
    cin >> n;
    cout << naive_fib(n) << endl;
    cout << bottom_up_fib(n) << endl;
    cout << round(closed_form_fib(n)) << endl;
    cout << matrix_fib(n) << endl;
}