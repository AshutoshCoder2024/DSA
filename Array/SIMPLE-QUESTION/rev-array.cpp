#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {2, 5, 4, 1, 88};
    int i = 0, j = 4;
    // j=sizeof(arr)/sizeof(arr[0])-1;
    /*/ for (i = 0, j = 4; i < 2,j>=2; i++, j--)
     {
         t = arr[j];
         arr[j] = arr[i];
         arr[i] = t;
     } */
    while (i < j)
    {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
    for (i = 0; i < 5; i++)
    {
        cout << arr[i] << endl;
    }
}