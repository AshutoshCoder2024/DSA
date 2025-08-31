#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{

    vector<int> A;
    A.push_back(41);
    A.push_back(48);
    A.push_back(14);
    A.push_back(34);
    A.push_back(30);
    // size and capacity
    cout << " \n size of vector:" << A.size();
    cout << " \n capacity of vector :" << A.capacity();
    // front back at empty
    cout << " \n first element: " << A.front();
    cout << " \n last eelement :" << A.back();
    cout << " \n element at 2 :" << A.at(2);
    cout << " \n  " << A.empty();
    cout << endl;
    // for print element of array
    for (auto it = A.begin(); it != A.end(); it++)
        cout << *it << " ";
    cout << endl;
    // cout<<" element of array in reverse form :"<<*it<<" ";
    // for (auto it = A.rbegin(); it != A.rend(); it--)
    //  cout<<*it<<" ";

    for (int i = 0; i < A.size(); i++)
        cout << A[i] << " ";
    cout << endl;
    for (int i = 0; i < A.capacity(); i++)
        cout << A[i] << " ";
    cout << endl;
    for (auto i : A)
        cout << i << " ";
    cout << endl;
    // sort in increasing order
    sort(A.begin(), A.end());
    cout << " after sorting in increasing order ";
    for (auto i : A)
        cout << i << " ";
    cout << endl;
    // sort in decreasing ordeer
    sort(A.begin(), A.end(), greater<int>());
    cout << " after sorting in decreasing order ";
    for (auto i : A)
        cout << i << " ";
    cout << endl;
    sort(A.rbegin(), A.rend());
    cout << " after sorting in decreasing order ";
    for (int i = 0; i < A.size(); i++)
        cout << A[i] << " ";
    cout << endl;
    // count number of occurance
    int count_element = count(A.begin(), A.end(), 41);
    cout << " number of occurance of 41 " << count_element;
    // maxima and minima 
    auto m= max_element(A.begin(),A.end());
    cout<<" \n maximum value :"<<*m;
    // minimum value 
    auto  min = min_element(A.begin(),A.end());
    cout<<"\n minimum value: "<<*min;
}