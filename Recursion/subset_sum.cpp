#include <bits/stdc++.h>
using namespace std;
void subset_sum1(int arr[], int index, int n, int sum)
{

    // Base condition
    if (index == n)
    {
        cout << sum << endl;
        return;
    }
    // Not Include
    subset_sum1(arr, index + 1, n, sum);

    // Include
    subset_sum1(arr, index + 1, n, sum + arr[index]);
}

void subset_sum2(int arr[], int index, int n, int sum, vector<int> &temp)
{

    if (index == n)
    {
        temp.push_back(sum);
        return;
    }

    // not include
    subset_sum2(arr, index + 1, n, sum, temp);

    // include
    // temp.push_back(arr[index]);
    subset_sum2(arr, index + 1, n, sum + arr[index], temp);
}

void subset_sum3(int arr[], int index, int n, int sum, vector<int> &temp)
{

    // base condition
    if (index == n)
    {
        // print all subset
        cout << "{";
        for (int i = 0; i < temp.size(); i++)
        {
            cout << temp[i] << " ";
        }
        cout << "}";

        // orint the sum of the current subset
        cout << " sum " << sum << endl;
        return;
    }

    // Not Include
    subset_sum3(arr, index + 1, n, sum, temp);

    // Include
    temp.push_back(arr[index]);
    subset_sum3(arr, index + 1, n, sum + arr[index], temp);

    temp.pop_back();
}
int main()
{
    int n;
    cout << "Enter size of array :";
    cin >> n;
    int arr[1000];
    cout << "Enter " << n << " element  for array: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout<<endl;
    vector<int> temp;

    // subset_sum1(arr, 0, n, 0);  // it print sum in function body at base case

    /*
    subset_sum2(arr, 0, n, 0,temp);// it print sum after end of function call
     for(int i=0;i<temp.size();i++)
     cout<<temp[i]<<endl;
    */

    subset_sum3(arr, 0, n, 0, temp);
    cout<<endl;
    return 0;
}