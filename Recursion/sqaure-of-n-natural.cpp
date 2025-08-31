#include<bits/stdc++.h>
using namespace std;
int squ_sum(int N)
{
    if(N==1)
    return 1;

    return N*N +squ_sum(N-1);
}
int main(){
    int N;
    cout<<"Enter number of terms";
    cin>>N;
    cout<<"Sum of square of "<<N<<" natural number is "<<squ_sum(N);
 
return 0;
}