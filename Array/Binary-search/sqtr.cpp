#include <iostream>
using namespace std;
int main()
{
    int start = 1, end, mid, ans, x;
    cout << " Enter any number :";
    cin >> x;
    end = x;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
       /* if (mid * mid == x) when mid has a large value 
        the mid * mid is very large if it is out of 
       range of int data then error occurs */
       if(mid==x/mid)
        {
            ans = mid;
            break;
        }
        // else if  ( mid*mid < x )
        else if (mid  < x/mid)
        {
            ans = mid;
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    cout<<" SQRT  of "<<x<<" is : "<<ans;
}