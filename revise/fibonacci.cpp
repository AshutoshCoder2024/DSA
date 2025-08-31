#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cout<<"Enter the value of N";
    cin>>N;
    int f=0,s=1;
    int t;
    for(int i=2;i<=N;i++)
    {
        t=f+s;
        f=s;
        s=t;
    }
    cout<<t;

 
return 0;
}