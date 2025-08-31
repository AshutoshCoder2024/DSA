#include <bits/stdc++.h>
using namespace std;
void odd(int N)
{
    // base case
    if (N < 0)
    {
        return;
    }
    cout << N;
    odd(N - 2);
}
int main()
{
    int N;
    cout << " Enter any odd number ";
    cin >> N;
    odd(N);

    return 0;
}