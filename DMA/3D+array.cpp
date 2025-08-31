#include <bits/stdc++.h>
using namespace std;
int main()
{
    // int *ptr = new int[20];// 1d array

    /*
    int row,col;
     int **ptr =new int*[row];  2D array
       for(int i =0;i<row;i++)
       ptr[i]=new int[col];
    */

    int L, H, B;
    cout << "Enter length height and breath of 3D array ";
    cin >> L >> H >> B;

    // dynamically allocate memory for the 3D array 
    int ***ptr = new int **[L];
    for (int i = 0; i < L; i++)
    {
        ptr[i] = new int *[H];
        for (int j = 0; j < H; j++)
        {
            ptr[i][j] = new int[B];
        }
    }
    cout << " Enter " << L * H * B << " element for array ";
    for (int i = 0; i < L; i++)
    {
        for (int j = 0; j < H; j++)
        {
            for (int k = 0; k < B; k++) 
            {
                cin >> ptr[i][j][k];
            }
        }
    }

    cout<<ptr[0][2][1]<<endl;
    cout<<ptr[2][1][2]<<endl;


    // delete 3d array 

    for(int i=0;i<L;i++)
    {
        for(int j=0;j<H;j++)
        {
            delete[]  ptr[i][j];
        }
        delete[] ptr[i];
    }

    delete[] ptr;
    return 0;
}