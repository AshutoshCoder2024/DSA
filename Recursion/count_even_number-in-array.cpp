#include <bits/stdc++.h>
using namespace std;
int t = 0;
int count(int arr[], int index, int n)
{

    if (index == n)
        return 0;

    if (arr[index] % 2 == 0)
        return 1 + count(arr, index + 1, n);
    else
        count(arr, index + 1, n);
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

    cout << " Number of even element "<<count(arr, 0, n);
    return 0;
}