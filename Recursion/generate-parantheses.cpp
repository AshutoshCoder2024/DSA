#include <bits/stdc++.h>
using namespace std;
void parantheses(int n, int left, int right, vector<string> &ans, string &temp)
{

    // base condition
    if (left + right == 2 * n)
    {
        ans.push_back(temp);
        return;
    }

    // add left parantheses
    if (left < n)
    {
        temp.push_back('(');
        parantheses(n, left + 1, right, ans, temp);
        temp.pop_back();
    }

    // add right parantheses

    if (right < left)
    {
        temp.push_back(')');
        parantheses(n, left, right + 1, ans, temp);
        temp.pop_back();
    }
}
int main()
{
    int n;
    cout << "Enter number of parantheses ";
    cin >> n;
    vector<string> ans;
    string temp;

    parantheses(n, 0, 0, ans, temp);

    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
        cout << endl;
    }
    return 0;
}