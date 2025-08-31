#include <iostream>
using namespace std;
void rotate1_array_180(int arr[][100], int n)
{
    int k;
    for (k = 0; k < 2; k++)
    {
        // transpose
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                swap(arr[i][j], arr[j][i]);
            }
        }
        // reverse
        for (int i = 0; i < n; i++)
        {
            int s = 0, e = n - 1;
            while (s < e)
            {
                swap(arr[i][s], arr[i][e]);
                s++, e--;
            }
        }
    }
    cout << "After rotating array 180 degree by method 1  :";
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}
void rotate2_array_180(int arr[][100], int n)
{
    // col wise reverse
    for (int j = 0; j < n; j++)
    {
        int s = 0, e = n - 1;
        while (s < e)
        {
            swap(arr[s][j], arr[e][j]);
            s++, e--;
        }
    }
    // row wise reverse
    for (int i = 0; i < n; i++)
    {
        int s = 0, e = n - 1;
        while (s < e)
        {
            swap(arr[i][s], arr[i][e]);
            s++, e--;
        }
    }
    cout << "after rotating array 180 degree by method 2  :\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j];
        }
        cout << endl;
    }
}
int main()
{
    int arr[100][100], n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << "Enter " << n * n << " elemenet  for array :";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    // method 1
    //rotate1_array_180(arr, n);
    // method 2f
    rotate2_array_180(arr, n);
}