#include <bits/stdc++.h>
using namespace std;
int main()
{
    int row = 5, col = 5;
    int arr[row][5];
    cout << " enter 25 element ";
    // input 25 element 
    for (row = 0; row < 5; row++)
    {
        for (col = 0; col < 5; col++)
        {
            cin >> arr[row][col];
        }
    }
    // print all element 
    for (row = 0; row < 5; row++)
    {
        for (col = 0; col < 5; col++)
        {
            cout << arr[row][col] << " ";
        }
        cout << endl;
    }

    // making lower triangular 
    for (row = 0; row < 5; row++)
    {
        for (col = 0; col < 5; col++)
        {
            if (row < col)
            {
                arr[row][col] = 0;
            }
        }
        cout << endl;
    }
    // lower triangular matrix 
    cout << " lower element :\n";
    for (row = 0; row < 5; row++)
    {
        for (col = 0; col < 5; col++)
        {

            cout << arr[row][col] << " ";
        }
        cout << endl;
    }

    return 0;
}