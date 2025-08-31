#include <iostream>
using namespace std;
int main()
{

    int arr[1000], n;
    cout << " Enter size of array :";
    cin >> n;
    cout << "Enetr" << n << " element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int start = 0, end = n - 1;
    while (start < end)
    {
        if (arr[start] == 0)
            start++;
        else
        {
            if (arr[end] == 0)
            {
                swap(arr[start], arr[end]);
                start++, end--;
            }
            else
                end--;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << "\t";
    }
}
