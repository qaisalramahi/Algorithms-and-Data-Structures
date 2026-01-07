#include <iostream>
#include <fstream>
#include <map>
#include <string>

using namespace std;

int main() {
    // Create a map to store names and birthday dates
    map<string, string> nb;

    // Open the data file
    ifstream data("data.txt");

    // Check if the file opened successfully
    if (!data.good()) {
        cerr << "Unable to open data.txt" << endl;
        return 1; // Exit with an error code
    }

    // Read the data from the file
    string name, birthday;
        
    while (getline(data, name) && getline(data, birthday)) {
        nb[name] = birthday;
    }

    // Close the data file
    data.close();

    string input;
    cout << "Enter a name or type exit to quit: ";

    // Simulate querying the collection
    // by asking for a name from the keyboard
    
    while (getline(cin, input)) {
        // Exit the program if the user types 'exit'
        if (input == "exit") {
            break;
        }
        // Query the map for the name
        auto it = nb.find(input);

        // Print the corresponding birthday date or "Name not found!"
        if (it != nb.end()) {
            cout << it->second << endl;
        } else {
            cout << "Name not found!" << endl;
        }
       cout << "Enter a name or type exit to quit: ";
    }
    return 0;
}
