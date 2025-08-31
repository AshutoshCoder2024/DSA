#include <iostream>
using namespace std;
int main()
{
    int arr[1000], n;
    cout << "Enter size of array :";
    cin >> n;
    cout << "Enter" << n <<"strictly increasing element : "; // eg strictly increasing 1 3 4 5 6  7 9  number can't be repeat
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int start = 0, end = n - 1, mid, index = n, target;
    cout << "Enter target element :";
    cin >> target;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            index = mid;
            break;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            index = mid;
            end = mid - 1;
        }
    }
    cout << "insert position of" << target << " :" << index;
}