#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>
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
int maxi=INT_MIN;
for(int i=0;i<n;i++)
{ 
    int prefix=0;
    for(int j=i;j<n;j++)
    {
        prefix +=v[n];
    maxi=max(maxi,prefix);
    }
}
cout<<maxi;
}