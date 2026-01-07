#include <iostream>
#include <list>
#include <fstream>
using namespace std;

int main(void)
{
    list<int> a;
    list<int> b;
    int n;

    // Read numbers from the keyboard until a non-positive number is entered
    while (cin >> n && n > 0) {
        a.push_back(n);  // Insert into list a at the end
        b.push_front(n); // Insert into list b at the beginning
    }

    // Print list a to stdout with commas
    for (auto it = a.begin(); it != a.end(); ++it) {
        cout << *it;
        if (next(it) != a.end())
            cout << ",";
    }
    cout << endl;  // Print an empty line on stdout

    // Print list b to file
    ofstream out("listB.txt");
    if (!out.good()) {
        cerr << "Error opening file" << endl;
        exit(1);
    }
    for (auto it = b.begin(); it != b.end(); ++it) {
        out << *it;
        if (next(it) != b.end())
            out << "\n";
    }
    out.close();

    // Move the first element of the lists to the end
    if (!a.empty()) {
        a.push_back(a.front());
        a.pop_front();
    }
    if (!b.empty()) {
        b.push_back(b.front());
        b.pop_front();
    }

    // After modifications, print both a and b on stdout
    cout << "List A: ";
    for (auto it = a.begin(); it != a.end(); ++it) {
        cout << *it;
        if (next(it) != a.end()) cout << ",";
    }
    cout << "\nList B: ";
    for (auto it = b.begin(); it != b.end(); ++it) {
        cout << *it;
        if (next(it) != b.end()) 
        cout << ",";
    }
    cout << endl; // Print an empty line on stdout

    // Merge and sort list a with b
    a.merge(b);
    a.sort();

    // Print the merged and sorted list a
    for (auto it = a.begin(); it != a.end(); ++it) {
        cout << *it;
        if (next(it) != a.end()) cout << " ";
    }

    return 0;
}
