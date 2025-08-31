/*#include<iostream>
#include<vector>
#include<algorithm>*/
#include <bits/stdc++.h>
using namespace std;
bool binary_search(vector<vector<int>> &matrix, int target)
{
    int row = matrix.size(), col = matrix[0].size();
    int row_index, col_index, start = 0, end = row * col - 1, mid;

    while (start <= end)
    {
        mid = (start + end) / 2;
        row_index = mid / col;
        col_index = mid % col;
        if (matrix[row_index][col_index] == target)
            return 1;
        else if (matrix[row_index][col_index] < target)
            start = mid + 1;
        else
            end = mid - 1;
    }
    return 0;
}
int main()
{
    vector<int> arr(4);
    int row, col;
    cout << "Enter number of row and col: ";
    cin >> row >> col;
    vector<vector<int>> matrix(row, vector<int>(col));
    cout << "Enter" << row * col << " value for martix ";
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> matrix[i][j];
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    int x;
    cout << " Enter target element";
    cin >> x;
    cout << binary_search(matrix, x);
}