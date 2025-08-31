#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {
        12,
        4,
        7,
        9,
        10,
    };
     int min = arr[0];
    for (int i = 1; i < 5; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }
    cout << "\n minimum value =" << min;
    int max = arr[0];
    for (int i = 1; i < 5; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    cout << " \n maximum vakue =" << max;
}