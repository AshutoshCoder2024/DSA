#include<iostream>
#include<climits>
using namespace std;
void  row_sum(int arr[][4],int row,int col)
{
    int sum=INT_MIN,index=-1;
    for(int i=0;i<row;i++)
    {
        int t=0;
        for(int j=0;j<col;j++)
        {
            t+=arr[i][j];
        }
        if(sum<t)
        {
            sum=t;
            index=i;
        }
    }
    cout<<" Index of row max sum :"<<index;

}
int main()

{
    int arr[5][4]={3,7,6,10,11,9,7,16,1,0,99,11,4,25,1,3,10,16,2,4};

    cout<<"index ";
    row_sum (arr,5,4);
    
}