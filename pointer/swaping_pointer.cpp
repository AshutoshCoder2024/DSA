#include <bits/stdc++.h>
using namespace std;
void swaping(int *p1, int *p2)
{
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
int main()
{
    int first = 10, second = 20;
    cout << "Before swaping " << first << " " << second << endl;
    swaping(&first, &second);
    cout << " After swaping " << first << " " << second << endl;

    return 0;
}