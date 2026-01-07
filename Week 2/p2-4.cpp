#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(void)
{
    vector<int> vec; // initializing vector
    for (int i = 1; i <= 30; i++)
    {
        vec.push_back(i); // filling it up to 30
    }
    // add value 5 to the back of vector
    vec.push_back(5);
    // reversing vector
    reverse(vec.begin(), vec.end());
    // printing vector
    for (auto it = vec.begin(); it != vec.end(); ++it)
    {
        cout << *it << " ";
    }
    // replacing 5 with 129
    replace(vec.begin(), vec.end(), 5, 129);
    for (auto it = vec.begin(); it != vec.end(); ++it)
    {
        cout << *it << " ";
    }
    return 0;
}