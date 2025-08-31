#include <iostream>
using namespace std;
int main()
{
    char alp[26];
    int i = 0;
    for (char a = 'a'; a <= 'z'; a = a + 1)
    {
        alp[i] = a;
        i++;
    }
      i = 0;
    for (char a = 'a'; a <= 'z'; a = a + 1)
    {
        cout << alp[i]<<" \t ";
        i++;
    }
}