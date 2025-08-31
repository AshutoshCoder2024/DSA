#include <bits/stdc++.h>
using namespace std;
void odd(int num, int N)
{
    // base case
    if (num > N)
    {
        return;
    }

    cout << num << " ";
    odd(num + 2, N);
}
void odd(int N)
{
    if (N < 0)
    {
        return;
    }

    odd(N - 2);
    cout << N << " ";
}
int main()
{
    int N;
    cout << "Enter any odd number ";
    cin >> N;
    odd(1, N);
    cout<<endl;
    odd(N);

    return 0;
}