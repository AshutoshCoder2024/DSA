#include<iostream>
using namespace std;
int main()
{
    char arr[1000];
    int n,i,j;
    cout<<" Enter size of array :";
    cin>>n ;
    cout<<" Enter alphabet for array :";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(i=n-2;i>=0;i--)
    {
        for(j=0;j<=i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }   
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" \t ";
    }
}