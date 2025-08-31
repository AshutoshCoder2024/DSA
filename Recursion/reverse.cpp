#include <bits/stdc++.h>
using namespace std;
void rev_string(string &str, int start, int end)
{
    // base case 
    if (start >= end)
        return;

    // char c = str[start];
    // str[start] = str[end];
    // str[end] = c;
    swap(str[start], str[end]);


    rev_string(str, start + 1, end - 1);
}
int main()
{
    string str;
    cout << " Enter any string ";
    cin >> str;

    rev_string(str, 0, str.length() - 1);
    cout << str;

    return 0;
}