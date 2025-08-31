#include<iostream>
using namespace std ;
void delete(int arr,int n ,int index)
{
    for(int i=index;i<n-1;i++)
    {
        arr[i]=arr[i+1];

    }

}
int main()
{
    int arr[1000],n;
    cout<<" Enter size of array :";
    cin>>n;
    cout<<" Enter "<<n<<" for array: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int index;
    cout<<" enter the index where to delete element :";
    cin>>index;
    delete(arr,n,index);
    n=n-1;
    cout<<" After delete element"<<endl;
    for(int i=0;i<n-1;i++)
    {
        cout<<arr[i]<<ends;
    }
}
