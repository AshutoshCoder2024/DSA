#include <iostream>
using namespace std;
int main()
{
    int arr[1000], n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << "Enter" << n << " element for array in mountain form :"; // eg  2 4 5 6 7 8 5 4
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int start = 0, end = n - 1, mid, index;
    while (start <= end)
    {
        mid=end+(start-end)/2;// in this case we get mid =2 then mid = 1 
       /* mid = start + (end - start) / 2; if we use this then we get error for eg 1 6 3 2 1 
        s=0,e=4,mid=2
        arr[2]>arr[1]&&arr[2]>arr[3] wrong 
        arr[2]>arr[1] worng so end=1 and start=0
        now mid =0
        arr[0]>arr[0-1] here we get error */



        // peak element 
        if (arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1])
        {
            index = mid;
            break;
        }
        // right move 
        else if (arr[mid] > arr[mid - 1])
        {
            start = mid + 1;
        }
        // left move 
        else
        {
            end = mid - 1;
        }
    }
    cout <<" index="<< index;
}