#include <bits/stdc++.h>
#include<string.h>
using namespace std;
int main()
{
    string s;
    cout << " input any string :";
    cin >> s;
    cout << s<<endl;


    // clear the input buffer 
    cin.ignore();
    s.clear();
    
    
    // read space 
    cout<<" input any sentence ";
    getline(cin,s);
    cout<<s<<endl;
    
    //size of string 
    cout<<" size="<<s.size()<<endl;
    int size =0;
    while(s[size]!='\0')
    {
        size++;
    }
    cout<<" size ="<<size;
    
    // Add 2 string 
    string s1="ashu";
    string s2="tosh";
    string s3=s1+s2;
    // s3=s1.append(s2);
    cout<<s3<<endl;

    // for add any character after string 
    // ;like add u after asu
    string s4="ash";
    s4.push_back('u');
    cout<<s4<<endl;
    // s4=s4+'u';
    // s4=s4+" sahu";

    //for remove any character 
    //like remove u from ashu
    s4.pop_back();
    cout<<s4<<endl;

    // escape character 
    // for read  "ashu is a " good " coder "
    string s5="ashu is a \"good\" coder ";
    cout<<s5<<endl;;
    s5="\\0";
    cout<<s5<<endl; 

    
    //REVERSE STRING 
    string st="ashutosh";
    int start=0,end=st.size()-1;
    while(start<end)
    {
        swap(st[start],st[end]);
        start++,end--;
    }
    cout<<" reverse of string st :"<<st<<endl;


    // palindrome
    string A="ashutosh";
    start=0,end=A.size()-1;
    while(start<end)
    {
        if(A[start]!=A[end])
        {
            cout<<" not palindrome ";
            return 0;
        }
        start++,end--;
    }



}

