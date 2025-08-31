#include<iostream>
using namespace std ;
int main()
{
    int arr[4][3]={1,2,3,4,5,6,7,8,9,10,11,12};
    int key;
    cout<<" Enter key element :";
    cin>>key;
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(arr[i][j]==key)
            {
                cout<<" Found ";
                return 0;
            }
        }
    }
    cout<<" not found ";
}
