#include <bits/stdc++.h>
using namespace std;
int count_vowel(string str, int index)
{
    // base conditon 
    if (index == -1)
        return 0;
    
    if (str[index] == 'a' || str[index] == 'e' || str[index] == 'i' || str[index] == 'o' || str[index] == 'u')
        return 1 + count_vowel(str, index -1);

    return count_vowel(str, index-1);
}
int main()
{
    string str;
    cout << " Enter any string ";
    cin >> str;

    cout << " number of vowel  in given string is " << count_vowel(str, str.length() - 1);

    return 0;
}