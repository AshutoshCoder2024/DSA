/* binary search if number exist it return index of array else it return -1*/
#include <iostream>
using namespace std;
int Binarysearch(int arr[], int n, int key)
{
    int start = 0, end = n - 1, mid;
    while (start <= end)
    {

        /* mid = (start + end) / 2;
        Here integer overflow occcurs. we know maximum 
        size of int is 2^31-1 if in any case end=2^31-1
         and start have  some value like 2^30 then start + end         
         is very large number that can't be store in integer data tyoe 
         and integer overflowoccurs  */
         mid=start+(end-start)/2;
         // mid =end +(start-end)/2; but in some cases it is also wrong 

        if (arr[mid] == key)
        {
            return mid;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            // arr[mid]>key
            end = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int arr[1000], n, i, j, index, key;
    cout << "  enter Size of array:";
    cin >> n;
    cout << " Enter " << n << " element for array :";
    {
        for (i = 0; i < n; i++)
            cin >> arr[i];
    }
    // sorting array by selection sort 
    for (i = 0; i < n - 1; i++)
    {
        index = i;
        for (j = i; j < n; j++)
        {
            if (arr[j] < arr[index])
            {
                index = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[index];
        arr[index] = temp;
    }
    cout << " Enter the  key :";
    cin >> key;
    cout << Binarysearch(arr, n, key);
    return 0;
}
