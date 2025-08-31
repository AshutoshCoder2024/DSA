#include <iostream>
using namespace std;
int main()
{
    int arr[6] = {2, 5, 4, 11, 56, 99};
    int temp = arr[5];
    for (int i = 4; i >= 0; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[0] = temp;
    for (int i = 0; i < 6; i++)
        cout << "\t"<<arr[i];
}