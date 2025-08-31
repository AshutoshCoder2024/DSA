#include <bits/stdc++.h>
using namespace std;
int power(int num, int N)
{
    if(N==0)
    return 1;

    // base case 
    if (N == 1)
        return num;

    return num * power(num, N-1);
}
int main()
{
    int N;
    cout << "enter power";
    cin >> N;
    cout<<power(2,N);

    return 0;
}