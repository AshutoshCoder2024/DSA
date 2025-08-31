#include <iostream>
using namespace std;
void rotate_array_1(int arr[][100], int n)
{
    // time com=O(n2) and space com O(n2)
    int matrix[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[j][n - i - 1] = arr[i][j];
        }
    }
    cout << "After rotate array:";
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
void rotate_array_2(int arr[][100], int n)
{
    // transpose
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            swap(arr[i][j], arr[j][i]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        int s = 0, e = n - 1;
        while (s < e)
        {
            swap(arr[i][s], arr[i][e]);
            s++, e--;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}
int main()
{
    int arr[100][100], n;

    cout << " Enter size of array :";
    cin >> n;
    cout << endl;
    cout << "Enter " << n * n << " element for array:";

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
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << " method 1";
    cout << endl;
   // rotate_array_1(arr, n);
    cout << endl;
    cout << " method 2";
    cout<<endl;
    rotate_array_2(arr, n);
}