#include<iostream>
using namespace std;
int main()
{
    int n,i,j;
    int arr[1000];
    cout<<" Enter size of array :";
    cin>>n;
    cout<<" Enter "<<n<<" element for array :";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(i=0;i<n-1;i++)
    {
        bool swapped=0;
        for(j=n-1;j>i;j--)
        {
            if(arr[j]<arr[j-1])
            {
                swapped=1;
                int temp=arr[j];
                arr[j]=arr[j-1];
                arr[j-1]=temp;

            }
        }
        if( swapped==0)
        {
            break;
        }
        cout<<"ji";
    }
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t ";
    }
}