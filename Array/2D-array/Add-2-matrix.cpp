#include<iostream>
using namespace std;
int main()
{
    int arr1[4][3]={1,2,3,4,5,6,7,8,9,10,11,12};
    int arr2[4][3]={12,11,10,9,8,7,6,5,4,3,2,1,};
    int sarr[4][3];
    cout<<" !st matrix \n ";
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
            cout<<arr1[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<" 2nd matrix \n";
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
            cout<<arr2[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<3;j++)
        {
            sarr[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    cout<<" \n After Addition \n"; 
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<sarr[i][j]<<" ";
        }
        cout<<endl;
    }
}