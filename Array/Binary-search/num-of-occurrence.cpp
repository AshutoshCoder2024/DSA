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
    int start = 0, end = n - 1, mid, f_o = -1, l_o = -1, target;
    cout << " Enter target element :";
    cin >> target;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            f_o = mid;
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
    cout << " first occurrence = " << f_o << endl;
    start = 0, end = n - 1;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            l_o = mid;
            start = mid + 1;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            end = end - 1;
        }
    }
    cout << " last occurrence =" << l_o << endl;
    cout << target << "  comes" << (l_o - f_o) + 1;
}