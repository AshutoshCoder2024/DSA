#include<iostream>
using namespace std ;
void delete_element(int arr[],int &n ,int index)
{
    for(int i=index;i<n-1;i++)
    {
        arr[i]=arr[i+1];

    }
    n--;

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
    if(index<n&&index>=0)
    {
    delete_element(arr,n,index);
    }
    else
    {
        cout<<" invalid index :";
        return 0;
    }
    cout<<" After delete element"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }
}
