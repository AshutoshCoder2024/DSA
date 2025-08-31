// arranging in descending order 
#include <iostream>
using namespace std;
int main()
{
    int arr[1000];
    int i, j, n, index, temp;
    cout << " Enter size of Array :";
    cin >> n;
    cout << "Enter " << n << " element for array :";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (i = 0; i < n - 1; i++)
    {
        index = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[index])
            {
                index = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[index];
        arr[index] = temp;
    }
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " \t ";
    }
}