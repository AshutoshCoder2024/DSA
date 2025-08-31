#include <iostream>
using namespace std;
int main()
{
   int arr[1000], n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << "Enter" << n << " element for array in sorted form :";
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    } for (i = n - 2; i >= 0; i--)
    {
        bool swapped = 0;
        for (j = 0; j <= i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0)
        {
            cout<<" best case";
            break;
        }
    }
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << "\t";
    }
}