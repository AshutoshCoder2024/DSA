#include <bits/stdc++.h>
using namespace std;
void miss_repeate(vector<int> arr, int n)
{
    vector<int> count(n, 0);
    for (int i = 0; i < n; i++)
    {
        count[arr[i] - 1]++;
    }
    for (int i = 0; i < n; i++)
    {
        if (count[i] == 2)
        {
            cout << " repeating elemrnt :" << i + 1;
            cout<<endl;
            break;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (count[i] == 0)
        {
            cout << " missing element :" << i + 1;
            break;
        }
    }
}
int main()
{
    int n;
    cout << "input size of array :";
    cin >> n;
    vector<int> arr(n);
    cout << " enter " << n << " element for array";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    miss_repeate(arr, n);
}