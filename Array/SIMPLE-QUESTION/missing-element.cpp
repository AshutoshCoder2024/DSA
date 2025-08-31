/* n is is an integer number size of arry is n-1;
here sum1 is sum of 1-n ;in this programm array element belong to 1-n;
sum2 is sum of array of element              */

#include <iostream>
using namespace std;
int main()
{
    int n = 6, sum1 = 0, sum2 = 0;
    int arr[n- 1] = {
        2,
        3,
        1,
        5,
        4,
    };
    // sum of N number
    sum1 = n * (n + 1) / 2;
    for (int i = 0; i < n - 1; i++)
    {
        sum2 = sum2 + arr[i];
    }

    cout << " missing element:" << sum1 - sum2;
}