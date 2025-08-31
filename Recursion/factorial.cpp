#include <bits/stdc++.h>
using namespace std;
int fact(int N)
{
    // base case 
    if (N == 0 || N == 1)
    {
        return 1;
    }
    return N * fact(N - 1);
}
int main()
{
    int N;
    cout << "Enter any number ";
    cin >> N;
    if(N<0)
    cout<<"factorial is not possible "<<endl;
    cout << "Factorial of " << N << " " << fact(N);
    return 0;
}