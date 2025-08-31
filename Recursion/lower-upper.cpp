#include <bits/stdc++.h>
using namespace std;
void lower_upper(string &str, int index)
{
    if (index == -1)
        return;

    // str[index] = 'A' + str[index] - 'a';
    // str[index]=int(str[index])-32;
       str[index] = str[index] - char(32);
    
    
    lower_upper(str, index - 1);
}
int main()
{
    string str;
    cout << " Enter any string ";
    cin >> str;
    lower_upper(str, str.length() - 1);
    cout << str;

    return 0;
}