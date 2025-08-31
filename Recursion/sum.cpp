#include<bits/stdc++.h>
using namespace std;
int sum(int arr[],int index,int N)
{
    if(index==N)
    return 0;

    return arr[index]+sum(arr,index+1,N);

}
int sum(int arr[],int index)
{
    if(index==-1)
    return 0;

    return arr[index] +sum(arr,index-1);
}
int main(){
    int arr[1000];
    int N;
    cout << "Enter size of array ";
    cin >> N;
    cout << "Enter " << N << " element for array ";
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    cout<<"Sum :"<<sum(arr,0,N);
    cout<<endl;
    cout<<"BY passing two argument\n";
    cout<<sum(arr,N-1);

 
return 0;
}