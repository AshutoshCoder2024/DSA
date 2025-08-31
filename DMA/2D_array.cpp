#include <bits/stdc++.h>
using namespace std;
int main()
{
    /* cretae array that hold  address of another array */
    int n, m; // n=row m=col
    cout << "input number of row and col ";
    cin >> n >> m;

    int **ptr = new int *[n];

    // created 2D araay
    for (int i = 0; i < n; i++)
    {
        ptr[i] = new int[m];
    }
    cout << "Enter" << n * m << " element for array ";

    // input element
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
        {
            cin >> ptr[i][j];
        }

    // print output
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < m; j++)
        {
            cout<< ptr[i][j] << " ";
        }
        cout << endl;
    }


    // release the memory in heap 
     
     for(int i=0;i<n;i++)
     delete[] ptr[i];


     delete[]  ptr;
    return 0;
}