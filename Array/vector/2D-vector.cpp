#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    // create vector
    // vector<vector<int>>martix;
    vector<vector<int>> matrix(4, vector<int>(3, 2));
    /* here 4 is number of row ,3 is number of column and 2 is value that
    initialize at all index */
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << matrix[i][j] << " ";
        }

        cout << endl;
    }
    // for find number of row and number of col:
    cout << " Row = " << matrix.size();
    cout << endl;
    cout << " col = " << matrix[0].size();
    cout << endl;

    int row, col;
    cout << " Enter row and col for vector v \n";
    cin >> row >> col;
    vector<vector<int>> v(row, vector<int>(col));
    cout << " Enter " << row * col << " element for vector v :\n";
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> v[i][j];
        }
    }
    cout<<" ELement of vector V :\n";
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }
}
