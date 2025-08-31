#include <iostream>
using namespace std;
void spiral(int arr[][6], int row, int col)
{
    int top = 0, right = 5, bottom = 5, left = 0;
    while (top <= bottom && left <= right)
    {

        for (int j = left; j <= right; j++)
        {
            cout << arr[top][j] << " ";
        }
        top++;
        for (int i = top; i <= bottom; i++)
        {
            cout << arr[i][right] << " ";
        }
        right--;
       if (top <= bottom)
        {

            for (int j = right; j >= left; j--)
            {
                cout << arr[bottom][j] << " ";
            }
            bottom--;
        }
        if (left <= right)
        {

            for (int i = bottom; i >= top; i--)
            {
                cout << arr[i][left] << " ";
            }
            left++;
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
    cout << endl;
    spiral(arr, 6, 6);
}
