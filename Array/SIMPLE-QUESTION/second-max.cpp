#include <iostream>
using namespace std;
int main()
{
    int arr[1000], n, i, j;
    cout << " Enter size of array :";
    cin >> n;
    cout << " Enter " << n << " element for array ";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int fmax = -1;
    int smax = -1;
    // largest element
    for (i = 0; i < n; i++)
    {
        if (arr[i] > fmax)
            fmax = arr[i];
    }
    cout << "maximum value = " << fmax;
    // second largest

    for (int i = 0; i < n; i++)
    {
        if (fmax != arr[i])
        
            smax = max(arr[i], smax);
        
    }
    cout << "\nsecond maximum value = " << smax;
}
