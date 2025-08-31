#include<iostream>
#include<vector>
using namespace std;
int main()
{

int arr[1000],n;
cout<<" enter size of array :";
cin>>n;
cout<<" Enter"<<n<<" element for array :";
for(int i=0;i<n;i++)
{
    cin>>arr[i];
}
vector<int> prefix(n) ;
prefix[0]=arr[0];
for(int i=1;i<n;i++)
{
    prefix[i]=prefix[i-1]+arr[i];
}
for(int i=0;i<n;i++)
{
    cout<<prefix[i]<<" ";
}

}


