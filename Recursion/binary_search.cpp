#include <bits/stdc++.h>
using namespace std;
int  binary_search(int arr[], int start, int end, int x)
{
    int mid;
    if (start > end)
        return -1;

    mid = start + (end - start) / 2;

    if (arr[mid] == x)
        return 1;

    else if (arr[mid] < x)
        return binary_search(arr, mid + 1, end, x);

    else
        return binary_search(arr, start, mid - 1, x);
}
int main()
{
    int arr[1000];
    int N,x;
    cout << "Enter size of array ";
    cin >> N;
    cout << "Enter " << N << " element for array ";
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter the searching number";
    cin >> x;
    cout << binary_search(arr, 0, N - 1, x);

    return 0;
}