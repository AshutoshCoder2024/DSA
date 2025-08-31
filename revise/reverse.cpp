#include<iostream>
using namespace std ;
int main()
{
    int arr[1000];
    int n;
    int i,j;
    cout<<"\nEnter size of array :";
    cin>>n;
    cout<<"\n Enter"<<n<<" element for array :";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(i=0,j=n-1;i<n/2,j>n/2;i++,j--)
    {
        int t=arr[i];
        arr[i]=arr[j];
        arr[j]=t;
    }
    cout<<"\n After reversing :";
    for(i=0;i<n;i++)
    {
     cout<<arr[i];
    }
}