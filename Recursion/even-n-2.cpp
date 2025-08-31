#include<bits/stdc++.h>
using namespace std;
void print_even(int n)
{
    //base case

    if(n==2)
    {
        cout<<n;
        return;
    }
    cout<<n<<" ";
    print_even(n-2);

}
int main(){
    int n;
    cout<<" Enter any even number  ";
    cin>>n;
    print_even(n);
 
return 0;
}