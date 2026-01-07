#include <iostream>
#include <set>
#include <string>
#include <algorithm>
//#include <iterator>
using namespace std;

int main() {
    // Declare sets to store Mat's and Pat's friends
    set<string> matsFriends{"Alice", "Bob", "Charlie", "Diana"};
    set<string> patsFriends{"Eric", "Frank", "Alice", "Georgia"};

    // Declare a set to store the union of Mat's and Pat's friends
    set<string> combinedFriends;

    // Perform the set union using set_union algorithm
    set_union(matsFriends.begin(), matsFriends.end(),
                   patsFriends.begin(), patsFriends.end(),
                   inserter(combinedFriends, combinedFriends.begin()));

    // Print the combined list of friends using an iterator
    cout << "Combined list of friends:" << endl;
    for (auto it = combinedFriends.begin(); it != combinedFriends.end(); ++it) {
        cout << *it << endl;
    }

    return 0;
}
