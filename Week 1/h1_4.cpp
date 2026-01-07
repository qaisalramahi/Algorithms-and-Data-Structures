/*
    CH-231-A
    a1_p4.cpp
    Qais Al Ramahi
    qalramahi@jacobs-university.de
*/

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<string> vstring;
    string in;
    
    while (cin >> in)
    {
        if (in == "END")
        {
            break;
        }
            vstring.push_back(in);
    }
 for (int i = 0; i < vstring.size(); i++)
    {
        cout << vstring[i];
        if (i < vstring.size() - 1)
            cout << " ";
    }
   
    cout << endl;
    //vector<string>::iterator it=vstring.begin();
    for (auto it = vstring.begin(); it != vstring.end(); ++it) {
        cout << *it;
        if (next(it) != vstring.end())
            cout << ",";
    }
    /*while(it!=vstring.end()) 
    {
        cout << *it; // print each element in the vector
        it++;
        if (it!= vstring.end())
        cout << ",";
    }*/
    return 0;
}