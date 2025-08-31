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
    int target;
    cout << " Enter target element :";
    cin >> target;
    int start = 0, end = n - 1, mid, index = -1;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            cout << " found at" << index;
            break;
        }
        else if (arr[0] <= arr[mid]) // left side sorted
        {
            // now check elemen lie left side or not
            if (arr[start] <= target && target <= arr[end])
            {
                // go left side
                end = mid - 1;
            }
            else
            {
                // go right side
                start = mid + 1
            }
        }
        else // right side sorted 
        {
            if(arr[mid]<=target && target <=arr[end])
            {
                start=mid+1;
            }
            else 
            {
                end =mid-1;
            }
        }
    }
