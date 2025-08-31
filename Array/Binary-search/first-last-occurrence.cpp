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
    // for first occurrence
    int target;
    cout << " \nEnter target element :";
    cin >> target;
    int start = 0, end = n - 1, mid, first = -1;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            first = mid;
            end = mid - 1;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    cout << "\nFirst occurrence : " << first;

    // for last occurrence
    start = 0, end = n - 1;
    int last = -1;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            last = mid;
            start = mid + 1;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    cout << "\nlast occurrence :" << last;
}