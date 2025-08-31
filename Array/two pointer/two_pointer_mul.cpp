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
    int start = 0, end = n - 1, target;
    cout << " Enter the target :";
    cin >> target;
    while (start < end)
    {
        if (arr[start] * arr[end] == target)
        {
            cout << arr[start] << " " << arr[end];
            break;
        }
        else if (arr[start] * arr[end] < target)
        {
            start++;
        }
        else
        {
            end--;
        }
    }
}
