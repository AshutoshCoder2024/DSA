#include <iostream>
using namespace std;
void wave_m1(int arr[][4], int row, int col)
{
    // 1st method
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << arr[j][i] << " ";
        }
        i++;
        for (int j = 3; j >= 0; j--)
        {
            cout << arr[j][i] << " ";
        }
    }
}
void wave_m2(int arr[][4], int row, int col)
{
    // 2nd method
    for (int j = 0; j < 4; j++)
    {
        if (j % 2 == 0)
            for (int i = 0; i < 4; i++)
                cout << arr[i][j] << " ";
        else
            for (int i = 3; i >= 0; i--)
                cout << arr[i][j] << " ";
    }
}
int main()
{
    int arr[4][4] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 11, 12, 13, 14, 15, 16};
    cout << " Array :\n";
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << "1st method:";
    wave_m1(arr, 4, 4);
    cout << endl;
    cout << "2nd method:";
    wave_m2(arr, 4, 4);
}