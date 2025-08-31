#include <bits/stdc++.h>
using namespace std;
void sub_sequence(int arr[], int index, int n, vector<vector<int>> &ans, vector<int> temp)
{

    // base condition
    if (index == n)
    {
        ans.push_back(temp);
        return;
    }

    // not include
    // when the given number is not  select we simple increace the index by 1
    sub_sequence(arr, index + 1, n, ans, temp);

    // include
    // when the given number is selected we push element in temp and then increase index by 1
    temp.push_back(arr[index]);
    sub_sequence(arr, index + 1, n, ans, temp);
}
int main()
{
    int arr[100];
    int n;
    vector<vector<int>> ans;
    vector<int> temp;
    cout << " enter size of array :";
    cin >> n;
    cout << "Enter " << n << " element for array ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sub_sequence(arr, 0, 3, ans, temp);
    for (int i = 0; i < ans.size(); i++)
    {
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}