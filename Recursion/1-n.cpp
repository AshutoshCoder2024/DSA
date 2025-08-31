// print 1 to n
#include <bits/stdc++.h>
using namespace std;
// passing two argument;
void print(int num, int n)
{
    if (num == n)
    {
        cout << num;
        return;
    }

    cout << num << " ";
    print(num + 1, n);
}
// passing one argument 
void print(int n)
{
    if(n==1)
    {
        cout<<n;
        return;
    }
    print(n-1);
    cout<<n<<" ";
}
int main()
{
    int num = 1;
    int n;
    cout << "Enter value of n ";
    cin >> n;
    cout<<" By passing one argument "<<endl;
    print(num, n);// passing two argument

    cout<<" BY passing two argumeng "<<endl;
    print(n);
    
    return 0;
}