/*
    CH-231-A
    a1_p1.cpp
    Qais Al Ramahi
    qalramahi@jacobs-university.de
*/

#include <iostream>
using namespace std;

template <class T>
int array_search(T array[], int n, T toseek)
{
    for (int i = 0; i < n; i++)
    {
        if (array[i] == toseek)
            return i;
    }
    return -1;
}

class Complex
{
private:
    double real, imag;

public:
    Complex(double real = 0.0, double imag = 0.0) : real(real), imag(imag) {}

    Complex& operator=(const Complex& o) {
        real = o.real;
        imag = o.imag;
        return *this;
    }

    Complex operator+(const Complex& o) const {
        return Complex(real + o.real, imag + o.imag);
    }

    friend ostream& operator<<(ostream &o, const Complex &c) {
        o << c.real << "+" << c.imag << "i";
        return o;
    }
     
    bool operator==(const Complex& o) const {
        return real == o.real && imag == o.imag;
    }
};

int main(void)
{
    int array1[] = {1,2,3,4,5};
    cout << "Position of 4 in array 1: " << array_search(array1, 5, 4) << endl;

    double array2[] = {2.3, 4.5, 6.7, 8.9, 7.2};
    cout << "Position of 4.5 in array 2: " << array_search(array2, 5, 4.5) << endl;

    string array3[] = {"Qais", "Data", "McQueen"};
    cout << "Position of Qais in array 3: " << 
    array_search(array3, 3, std::string("Qais")) << endl;
    
    Complex array4[] = {Complex(1, 2), Complex(2, 4), Complex(5, 6)};
    cout << "Position of Complex(5,6) in array 4: " << 
    array_search(array4, 3, Complex(5, 6)) << endl;

    return 0;
}
