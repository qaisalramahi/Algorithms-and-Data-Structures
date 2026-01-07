#include <iostream>
#include <algorithm>
#include <ctime>
#include <set>
using namespace std;

int main(void)
{
    // initialize the random number generator with the local time of the system
    srand(time(0));
    // creating a set  to store the numbers
    set<int> set;
    // draw 6 different numbers
    for (int i=0;i<6;i++){
        int num= rand() % 49 + 1;
        set.insert(num);
    }
    // print the set on the stdout
    for (auto it=set.begin();it!=set.end();it++){
        cout << *it << " ";
    }
}