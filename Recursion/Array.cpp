#include <bits/stdc++.h>
using namespace std;
void print(int arr[], int index, int n)
{
    if (index == n)
        return;
    cout << arr[index] << " ";
    print(arr, index + 1, n);
}
void reverse_array(int arr[], int index, int n)
{
    if (index == n)
        return;

    reverse_array(arr, index + 1, n);
    cout << arr[index] << " ";
}
void print(int arr[],int index)
{
    if(index==0-1)
    return ;

    print(arr,index-1);
    cout<<arr[index]<<" ";
    
}
void reverse_array(int arr[],int index)
{
    if(index==-1)
    return ;

    cout<<arr[index]<<" ";
    print(arr,index-1);
}
int main()
{
    int arr[1000], n;
    cout << "Enter size of array ";
    cin >> n;
    cout << "Enter " << n << " element for array";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    print(arr, 0, n);
    cout << endl;

    reverse_array(arr, 0, n);

    cout<<"\nBY passing two array\n";
    print(arr,n-1);
    cout<<endl;
    reverse_array(arr,n-1);

    return 0;
}