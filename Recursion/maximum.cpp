#include<bits/stdc++.h>
using namespace std;
int max_element(int arr[],int index,int n)
{
    if(index==n-1)
    return arr[index];

    return max(arr[index],max_element(arr,index+1,n));

}
int main(){
    int n, arr[1000];
    cout << " enter size of array :";
    cin >> n;
    cout << "\nenter " << n << " element for array :";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << " maximum  element =" << max_element(arr, 0, n);
 
return 0;
}