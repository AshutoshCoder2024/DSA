#include <iostream>
using namespace std;
int main()
{
    int arr[18];
    int sum = 0;
    float avg;
    cout << "input 18 element : ";
    for (int i = 0; i < 18; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i < 18; i++)
    {
        sum = sum + arr[i];
    }
    avg = sum / 18.0;
    cout << " avg of 18 element =" << avg;
}