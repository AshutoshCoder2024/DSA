#include <bits/stdc++.h>
using namespace std;

// passing two argument
void even(int num, int N)
{
    if (num > N)
    {
        return;
    }
    cout << num << " ";
    even(num + 2, N);
}
void even(int N)
{
    if (N == 2)
    {
        cout << N << " ";
        return;
    }
    even(N - 2);
    cout << N << " ";
}
int main()
{
    int N;
    cout << "Enter the value of N";
    cin >> N;
    if (N % 2 != 0)
        N--;
    cout << "By passing two argument ";
    even(2, N);
    cout << endl;
    cout << "By passing 1 argument ";
    even(N);

    return 0;
}