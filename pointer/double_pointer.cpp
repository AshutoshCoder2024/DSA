#include<bits/stdc++.h>
using namespace std;
void double_pointer(int **p1)
{
    *p1=*p1+1;
}
int main(){
    int n=10;
    int *p=&n;
    int **ptr=&p<<endl;
    cout<<int(&n);
    cout<<int(p)<<endl;
    double_pointer(ptr);
    cout<<int(p)<<endl;
    cout<<n;

return 0;
}