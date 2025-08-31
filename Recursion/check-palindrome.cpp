#include <bits/stdc++.h>
using namespace std;
bool check_palindrome(string &str, int start, int end)
{

    if (start >= end)
        return 1;

    if (str[start] != str[end])
        return 0;

    return check_palindrome(str, start + 1, end - 1);
}
int main()
{
    string str;
    cout<<" Enter any string ";
    cin>>str;
    cout<<check_palindrome(str,0,str.length()-1);


    return 0;
}