#include <iostream>
using namespace std;
int Binary_search(int arr[], int n, int key)
{
    int start = 0, end = n - 1, mid;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            return mid;
        }
        else if (arr[mid] < key)
        {
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }
        return -1;
}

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
    // sorting array by bubble sort
    for (int i = n - 2; i >= 0; i--)
    {
        for (int j = 0; j <= i; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " \t ";
    }
    int key;
    cout << " \n Enter the key :";
    cin >> key;
    cout << Binary_search(arr, n, key);
}