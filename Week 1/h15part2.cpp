/*
    CH-231-A
    a1_p5.cpp
    Qais Al Ramahi
    qalramahi@jacobs-university.de
*/

#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main() {
    vector<string> vec;
    string in;
    
    while (getline(cin, in)) { // getline to read spaces
        if (in == "END") {
            break;
        }
        vec.push_back(in); // Adding strings to back of vector    
    }

    // Error message if less than 5 elements for swap operation
    if (vec.size() < 5) {
        cout << "Error: Not enough elements to swap." << endl;
    } else {
        // Swapping 2nd and 5th elements directly
        swap(vec[1], vec[4]);
    }
    
    // Replace the last element with "???"
    if (!vec.empty()) {
        vec.back() = "???"; //.back gives the last element 
    }
    
    // Printing with index operator, separated by commas
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i];
        if (i < vec.size() - 1) {
            cout << ", ";
        }
    }
    cout << endl;
    
    // Printing out elements with iterator, separated by semicolons
    vector<string>::iterator it = vec.begin(); // Initialize iterator here for clarity
    while (it != vec.end()) {
        cout << *it; // Print each element in the vector
        it++;
        if (it != vec.end()) {
            cout << ";";
        }
    }
    cout << endl;
    
    // Printing in reverse order, separated by spaces
    vector<string>::reverse_iterator it2 = vec.rbegin(); 
    while (it2 != vec.rend()) {
        cout << *it2;
        it2++;
        if (it2 != vec.rend()) {
            cout << " ";
        }
    }
    
    return 0;
}
