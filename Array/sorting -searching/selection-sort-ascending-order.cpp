//arranging array in ascending order 
#include <iostream>
using namespace std;
int main()
{
    int arr[1000];
    int i, j, n,index;
    cout << " Enter size of array ";
    cin >> n;
    cout << " Enter element for array ";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (i = 0; i < n - 1; i++)
    {
        index = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[index])
             {
                index = j;
             }
        }
        // swap(arr[index, arr[j]]);
        swap(arr[i],arr[index]);
    }
    cout << " Array element after sorting :" << endl;
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " " << ends;
    }
}