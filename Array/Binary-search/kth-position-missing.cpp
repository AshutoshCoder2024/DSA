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
    }
    int start = 0, end = n - 1, mid, index = n;
    int k;
    cout << " Enter kth position :";
    cin >> k;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if ((arr[mid] - mid - 1) >= k)
        {
            index = mid;
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }
    cout << k << " th missing element is :" << index + k;
}
