#include <iostream.h>
#include<stdlib.h>
#include<algorithm.h>
using namespace std;
int main()
{
    int arr[1000];
    int n, i;
    cout << " Enter size of array ";
    cin >> n;
    cout << " Enter " << n << " element for ";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int fmin = 2147483647;
    for (i = 1; i < n; i++)
    {
        if (arr[i] < fmin)
        {
            fmin = arr[i];
        }
    }
    cout << "First minimum :" << fmin;
    int smin = 2147483647;
    if (smin != fmin)
    {
        for (i = 0; i < n; i++)
        {
            {
                if (arr[i] < smin)
                {
                    smin = arr[i];
                }
            }
        }
    }
    cout << " \nsecond minimum : " << smin;
    int tmin = INT_MAX;
    for (i = 1; i < n; i++)
    {
        if (arr[i] != fmin || arr[i] != smin)
        {
            if (arr[i] < tmin)
            {
                tmin = arr[i];
            }
        }
    }
    cout << " \n  Third minimum number : " << tmin;
}
