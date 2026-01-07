#include <iostream>
#include <deque>
using namespace std;
int main(void)
{
    deque<float> A; // deq of floats
    float n;
    
    //read floats from keyboard until n=0
    while (cin >> n) 
    {
        if (n == 0)
            break;
        else if (n > 0)
            A.push_back(n);
        else if (n < 0)
            A.push_front(n);
    }

    // print deq with spaces

    for (auto it = A.begin(); it != A.end(); ++it)
    {
        cout << *it;
        if (next(it) != A.end())
            cout << " ";
    }

    // print new line to stdout
    cout << endl;

    // adding zero to middle of deq
    auto it=A.begin();
    while(it!=A.end()&& *it<0)
    it++;
    A.insert(it,0);

    //printing the modified deque
    for (auto it = A.begin(); it != A.end(); ++it)
    {
        cout << *it;
        if (next(it) != A.end())
            cout << "; ";
    }
    return 0;
}
