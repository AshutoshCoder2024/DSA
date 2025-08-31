#include <iostream>
using namespace std;
int main()
{
    int n, arr[1000];
    cout << " Enter size of array :";
    cin >> n;
    cout << " Enter " << n << " element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int start = 0, end = n - 1, mid, ans = arr[0];
    while (start <= end)
    {
        mid = start + (end - start) / 2;
         // left side sorted go right side
        if (arr[0] <= arr[mid])
            start = mid + 1;
        // if(arr[0]>arr[mid])// right side sorted go left side and aslo save value
        else
        {
            ans = arr[mid];
            end = mid - 1;
        }
    }
    cout << " Minimum element :" << ans;
}