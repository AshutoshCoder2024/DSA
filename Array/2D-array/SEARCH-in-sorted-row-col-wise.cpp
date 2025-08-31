#include <bits/stdc++.h>
using namespace std;
bool search(vector<vector<int>> matrix, int target)
{
    int row = matrix.size(), col = matrix[0].size();
    int i = 0, j = col - 1;
    while (i < row && j >= 0)
    {
        if (matrix[i][j] == target)
            return 1;
        else if (matrix[i][j] < target)
            i++;
        else
            j--;
    }
    return 0;
}
int main()
{
    int row, col;
    cout << "Enter number of row and col";
    cin >> row >> col;
    vector<vector<int>> matrix(row, vector<int>(col));
    cout << "Enter " << row * col << " number of element ";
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
    int k;
    cout << "Enter target elwmwnt :";
    cin >> k;
    cout << search(matrix, k);
}