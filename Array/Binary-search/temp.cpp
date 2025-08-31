#include<bits/stdc++.h>
using namespace std;
int main(){
     int arr[1000], n;
    cout << "Enter size of array :";
    cin >> n;
    cout << "Enter" <<  n -1<<"  element : ";
    for (int i = 0; i < n-1; i++)
    {
        cin >> arr[i];
    }
 int ins ;
 cout<<" insert position   at which element to be insert ";
cin>>ins;
int el;
cout<<" Enter element :";
cin>>el;
int i=n-2;
while(ins<=i)
{
    arr[i+1]=arr[i];
    i--;
}
arr[ins]=el;
cout<<" After inserting element \n";
for(int i=0;i<n;i++)
{
    cout<<arr[i]<<" ";
}
return 0;
}