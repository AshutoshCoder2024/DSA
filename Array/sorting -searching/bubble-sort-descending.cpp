#include <iostream>
using namespace std;
int main()
{
    int i, j, n;
    int arr[1000];
    cout << " Enter size of array :";
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for(i=n-2;i>=0;i--)
    {
        for (j = 0; j <= i; j++)
        {
            if (arr[j] < arr[j+1])
            {
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(i=0;i<n;i++)
    {
        cout << arr[i] << " \t ";
    }
}