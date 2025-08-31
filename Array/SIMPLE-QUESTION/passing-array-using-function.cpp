#include<iostream>
using namespace std;
v0id fun(int a[],int n)
{
    for(int i=0;i<n;i++) 
    cout<<"\t"<<a[i];
}
int main()
{
 int arr[5]={2,4,3,77,88,};
 fun(arr,5);
} 