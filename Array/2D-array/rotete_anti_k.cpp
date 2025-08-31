#include<iostream>
using namespace std;
void rotate_anti_k(int arr[][100],int n,int k)
{
int temp=0;
while(temp<k)
{
    // transpose
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            swap(arr[i][j], arr[j][i]);
        }
    }
    // row wise reverse 
    for (int i = 0; i < n; i++)
    {
        int s = 0, e = n - 1;
        while (s < e)
    
        {
            swap(arr[i][s], arr[i][e]);
            s++, e--;
        }
    }
temp++;
}
cout<<"after rotating "<<k<<" times ";
cout<<endl;
for(int i=0;i<n;i++)
{
    for(int j=0;j<n;j++)
    {
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}
}
int main()
{
    int arr[100][100], n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << "Enter " << n * n << " elemenet  for array :";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<< arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int k;
    cout<<" enter number how many times you want to rotate array in anticlock wise : ";
    cin>>k;
    k=k%4;
    k=4-k;
    rotate_anti_k(arr, n,k);
}