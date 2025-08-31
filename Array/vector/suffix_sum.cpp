#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n,arr[1000];
    cout<<" Enter size of array :";
    cin>>n;
    cout<<" enter "<<n<<" element for array :";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];

    }
    vector<int>suffix(n);
    suffix[n-1]=arr[n-1];
    for(int i=n-2;i>=0;i--)
    {
        suffix[i]=arr[i]+suffix[i+1];
    }
     for(int i=0;i<n;i++)
     {
        cout<<suffix[i]<<" ";
     }

}