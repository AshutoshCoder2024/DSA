#include <iostream>
#include <vector>
using namespace std;
int main()
{
    // vector<int> v; // declaration of vetctor
    // vector<int> v(5); declaration of vector with its size here 5 is size.
    vector<int> v(4, 2); // in this case a vector of size 4 initialize with value 4 at all index
    vector<int> A;
    A.push_back(5);    // for initialize value
    cout << A.front(); // for display first element of array
    A.push_back(10);
    vector<int> B = {1, 2, 3, 4, 5};
    cout << endl
         << B.back();
    cout << endl
         << B.at(3);
    cout << endl
         << B.empty();
    // for remove element of last index
    B.pop_back();
    cout << endl
         << B.back();
    // for remove a particular index
    B.erase(B.begin() + 2);
    // for remove all element from array
    B.clear();
    cout << endl
         << B.front();
         cout<<endl<<B.back();
}