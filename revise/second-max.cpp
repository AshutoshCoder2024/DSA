#include<iostream>
#include<algorithm>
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
    int fmax=INT_MIN;
    int smax=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(fmax<arr[i])
        fmax=arr[i];
    }
    cout<<fmax;
}