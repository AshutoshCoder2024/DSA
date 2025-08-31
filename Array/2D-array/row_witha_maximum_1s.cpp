#include <bits/stdc++.h>
using namespace std;
int rowWithMax1s(vector<vector<int>> arr, int n, int m)
{
	// code
	int index = -1;
	int maxcount = 0;
	for (int i = 0; i < n; i++)
	{
		int count = 0;
		for (int j = 0; j < m; j++)
		{
			if (arr[i][j] == 1)
			{
				count++;
			}
		}
		if (count > maxcount)
		{
			maxcount = count;
			index = i;
		}
	}
	return index;
}
int main()
{
	int row, col;
	cout << "Enter row and col:";
	cin >> row >> col;
	vector<vector<int>> arr(row, vector<int>(col));
	cout << "Enter " << row * col << " element for vector ";
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cin >> arr[i][j];
		}
	}
	cout<<" input matrix \n";
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << arr[i][j];
		}
		cout << endl;
	}

	cout << rowWithMax1s(arr, row, col);
}