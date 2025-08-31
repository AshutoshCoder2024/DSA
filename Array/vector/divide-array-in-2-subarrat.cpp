#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{

int n;
cout<<" enter size of array :";
cin>>n;
vector<int>v(n);
cout<<" Enter"<<n<<" element for array :";
for(int i=0;i<n;i++)
{
    cin>>v[i];
}
for(int i=0;i<n-1;i++)
{
    int sum1=0,sum2=0;
    for(int j=0;j<=i;j++)
    sum1 +=v[j];
    for(int j=i+1;j<n;j++)
    sum2 +=v[j];
    if(sum1==sum2)
    {
        cout<<" \n array can be divided into two equal sub array ";
    }
    
}
return 0;
}