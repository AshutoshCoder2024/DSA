#include <bits/stdc++.h>
using namespace std;
void print_table(int N, int i)
{
    // base case

    if (i > 10)
        return;

    cout << N << "*" << i << "=" << N * i << endl;
    print_table(N, i + 1);
}
void print_table(int N)
{
}
int main()
{
    int N;
    cout << " enter  a number";
    cin >> N;
    print_table(N, 1);

    return 0;
}