#include <bits/stdc++.h>
using namespace std;
int min_element(int arr[], int index, int n)
{
    if (index == n - 1)
        return arr[index];

    return min(arr[index], min_element(arr, index + 1, n));
}

int main()
{
    int n, arr[1000];
    cout << " enter size of array :";
    cin >> n;
    cout << "\nenter " << n << " element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << " minimum element =" << min_element(arr, 0, n);
    return 0;
}