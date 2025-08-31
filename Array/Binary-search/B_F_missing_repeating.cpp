// brute force apporch 
#include <bits/stdc++.h>
using namespace std;
int missing(vector<int> &v)
{
    int n = v.size();
    int x = 1;
    int missing;
    while (x <= n)
    {
        int i=0;
        for ( ;i < n; i++)
        {
            if (v[i] == x)
            {
                break;
            }
        }
        if (i == n)
        {
            return x;
        }
        x++;
    }
}
int repeate(vector<int> &v)
{
    int n = v.size();
    int i;
    int x = 1;
    int temp = 0;
    while (x < n)
    {
        for (i = 0; i < n; i++)
        {
            if (v[i] == x)
            {
                temp++;
            }
            if (temp == 2)
            {
                return x;
            }
        }
        x++;
    }
}
int main()
{
    int n;
    cout << "Enter size of array :";
    cin >> n;
    vector<int> v(n);
    cout << "Enter " << n << "element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    cout << "Missing element " << missing(v);
    cout<<endl;
    cout << " repesting element =" << repeate(v);
}
