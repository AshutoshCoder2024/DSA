#include <iostream>
using namespace std;
int main()
{

    int arr[1000], n;
    cout << " Enter size of array :";
    cin >> n;
    cout << "Enetr" << n << " element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int count_0 = 0, count_1 = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
            count_0++;
        else
            count_1++;
    }
    for (int i = 0; i < count_0; i++)
        arr[i] = 0;
    for (int i = count_0; i < n; i++)
        arr[i] = 1;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << "\t";
    }
}