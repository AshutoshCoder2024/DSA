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
for(int i=0;i<n;i++)
{
    for(int j=0;j<=i;j++)
    {
        cout<<arr[j];
        j=n;
    }
}
}