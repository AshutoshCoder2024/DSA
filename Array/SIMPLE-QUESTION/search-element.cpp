#include <iostream>
using namespace std;
int main()
{
    int s;
    cout<<"enter size 0f array:";
    cin>>s;

    int arr[s] = {
        3,
        4,
        6,
        88,
        99,
    };
    int n;
    cout << " enter  any number";
    cin >> n;
    int t = 0;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] == n)
        {
            cout << " element found at " << i;
            t = 1;
            break;
        }
    }
    if (t == 0)
        cout << "-1";
}