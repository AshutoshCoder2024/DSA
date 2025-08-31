#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool divide(vector<int> arr, int n)
{
    // totalsum;
    int tsum=0;
    for (int i = 0; i < n; i++)
    {
        tsum += arr[i];
    }
    int prefix = 0;
    for (int i = 0; i < n-1; i++)
    {
        prefix += arr[i];
        /* if(prefix==tsum-prefix)
            2prefix=tsum*/
        if (tsum == 2 * prefix)
            return 1;
    }
    return 0;
}
int main()
{
    int n;
    cout << " \n Enter size of array :";
    cin >> n;
    vector<int> v(n);
    cout << " Enter " << n << " element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    cout << divide(v, n);
}