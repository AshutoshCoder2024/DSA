#include <iostream>
using namespace std;
int main()
{
    int arr[1000],i,j,n;
    cout << " Enter size of array ";
    cin >> n;
    cout << " Enter " << n << " element for araay :";
    for (i = 0; i < n; i++)
    {
        cin >>arr[i];
    }
    // int fmax = INT_MIN;
    int fmax = -1;
    int smax = -1;
    int tmax = -1;
    for (i = 0; i < n; i++)
    {
        if (arr[i] > fmax)
        {
            fmax = arr[i];
        }
    }
    cout << " first maximum  number:" << fmax;
    for (i = 0; i < n; i++)
    {
        if (fmax != arr[i])
        {
            if (arr[i] > smax)
            {
                smax = arr[i];
            }
        }
    }
    cout << " \n second maximum  number" << smax;
    for (i = 0; i < n; i++)
    {
        if (arr[i] != fmax && arr[i] != smax)
        {
            if (arr[i] > tmax)
            {
                tmax = arr[i];
            }
        }
    }
    cout << " \n third maximum number :" << tmax;
}