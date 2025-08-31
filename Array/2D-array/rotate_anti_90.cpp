#include<iostream>
using namespace std;
void rotate_array_2(int arr[][100], int n)
{
    int temp=0;
    while(temp<3)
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
    temp++;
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

    rotate_array_2(arr,n);
}