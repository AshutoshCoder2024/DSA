#include <iostream>
using namespace std;
void spiral(int arr[][6], int row, int col)
{
    int i, j, k,l;
    
    for (i = 0; i < 6; i++)
    {
        //Top
        for (j = i; j <5-i+1; j++)
        {
            cout << arr[i][j]<<" ";
        }
        // right 
        for (k = i+1; k <5-i+1; k++)
        {
            cout << arr[k][j-1]<<" ";
        }
        // bottom
        for(l=4-i;l>=i;l--)
        {
            cout<<arr[k-1][l]<<" ";
        }
        // left 
        for (j =4-i ; j >i; j--)
        {
            cout << arr[j][i]<<" ";
        }
    }
}
int main()
{
    int arr[6][6] = {11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46};
    cout << " Array :\n";
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout<<endl;
    spiral(arr,6,6);
}
