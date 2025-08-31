#include <iostream>
using namespace std;
int main()
{
    int arr[1000];
    int n, i, j;
    cout << " Enter size of array :";
    cin >> n;
    cout << " Enter " << n << "element for array:";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (i = 1; i < n; i++)
    {
        for (j = i; j > 0; j--)
        {
            if (arr[j] < arr[j - 1])
            {
                int temp = arr[j];
                arr[j] = arr[j - 1];
                arr[j - 1] = temp;
            }
            else
            {
                break;
            }
        }
    }
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " \t ";
    }
}