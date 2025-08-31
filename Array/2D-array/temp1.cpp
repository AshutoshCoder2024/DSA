#include <bits/stdc++.h>
using namespace std;
void Array(int arr[][100], int n)
{
    cout <<int( &arr[0][0]);
    cout << endl;
    cout << arr[2][2];
    cout << endl;
    cout << arr[2][1];
}
int main()
{
    int arr[100][100], n;
    cout << "Enter size of square matrix:";
    cin >> n;
    cout << "Enter" << n * n << "element for array:";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j]<<" ";
        }
        cout << endl;
    }

    Array(arr, n);

    return 0;
}