#include<iostream>
using namespace std;
int main()
{
    int arr[1000],n;
    cout<<" Enter size of array :";
    cin>>n;
    cout<<" Enter"<<n<<" element for array :";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    cout<<" sum of 20 element is ="<< sum;
}