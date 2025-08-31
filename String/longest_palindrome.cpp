#include<bits/stdc++.h>
using namespace std;
int longestPalindrome(string s) {
        vector<int> lower(26,0);
        vector<int> upper(26,0);
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='a' && s[i]<'z')
            lower[s[i]-'a']++;
            else
            upper[s[i]-'A']++;
        }
        int count =0,t=0;
        for(int i=0;i<26;i++)
        {
            if(lower[i]%2==0)
            count +=lower[i];
            else
            {
            t=1;
            count+=lower[i]-1;
            }
            if(upper[i]%2==0)
            count+=upper[i];
            else
            {
            t=1;
            count+=upper[i]-1;
            }
        }
        if(t==1)
        return count+1;
        else
        return  count ;
    }
int main(){
    string s;
    cout<<" Enter any string :";
    cin>>s;
    cout<<longestPalindrome(s);
 
return 0;
}