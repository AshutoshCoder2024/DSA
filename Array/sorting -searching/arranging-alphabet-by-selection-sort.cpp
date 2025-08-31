#include <iostream>
using namespace std;
int main()
{
    int i, j, n, index;
    char arr[1000];
    cout << " Enter size of array :";
    cin >> n;
    cout << " Enter " << n << " aplhabet for array  \t ";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (i = 0; i < n - 1; i++)
    {
        index = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[index])
            {
                index = j;
            }
        }
        char temp = arr[i];
        arr[i] = arr[index];
        arr[index] = temp;
    }
    cout << "Alphabet after shorting :";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << "\t";
    }
}