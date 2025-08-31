#include <bits/stdc++.h>
using namespace std;

// 4 argument 
bool linear_search(int arr[], int num, int i, int N) // num is number i index and N is size of array
{
    if (i > N)
        return false;

    if (arr[i] == num)
        return true;

    return linear_search(arr, num, i + 1, N);
}
// 3  argument 
bool linear_search(int arr[], int index, int x)
{
    if (index == -1)
        return 0;

    if (arr[index] == x)
        return 1;

   return  linear_search(arr, index - 1, x);
}
int main()
{
    int arr[1000];
    int N;
    cout << "Enter size of array ";
    cin >> N;
    cout << "Enter " << N << " element for array ";
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    int num;
    cout << "Enter the searching number";
    cin >> num;
    cout << linear_search(arr, num, 0, N);
   // cout<<linear_search(arr,N,num);

    return 0;
}