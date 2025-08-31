#include<iostream>
using namespace std;
void low_transpose(int arr[][100],int n)
{
 for(int i=1;i<n;i++)
 {
    for(int j=0;j<n;j++)
    {
        swap(arr[i][j],arr[j][i]);
    }
 }
 for(int i=0;i<n;i++)
 {
    for(int j=0;j<n;j++)
    {
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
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
    low_transpose(arr,n);
}