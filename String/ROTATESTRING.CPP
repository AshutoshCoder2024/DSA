#include<bits/stdc++.h>
using namespace std;
void rotateclockwise(string &s)
{
    char c =s[s.size()-1];
    int index=s.size()-2;
    while(index>=0)
    {
        s[index+1]=s[index];
        index--;
    }
    s[0]=c;
    cout<<s<<endl;
}
void rotateanticlock(string &s)
{
    char c=s[0];
    int index=1;
    while(index<s.size())
    {
      s[index-1]=s[index];
      index++;
    }
    s[s.size()-1]=c;
    cout<<s;
}
int main(){
    string str;
    cout<<" Enter any string ";
    cin>>str;
    rotateclockwise(str);
    rotateanticlock(str);
return 0;
}