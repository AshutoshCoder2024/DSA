#include <iostream>
using namespace std;
int main()
{

    int arr[1000], n, t;
    cout << " Enter size of array :";
    cin >> n;
    cout << "Enetr" << n << " element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << " enter target element ";
    cin >> t;
    for (int i = 0; i < n-1; i++)
    {

        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == t)
            {
                cout<<endl;
                cout << arr[i] << " " << arr[j];
                break;
            }
        
        }

    }

}
