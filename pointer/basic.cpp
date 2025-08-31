#include<bits/stdc++.h>
using namespace std;
int main(){
    int a=10;
    cout<<&a<<endl;;
    int *ptr=&a;
    cout<<ptr<<endl;
    cout<<int(ptr)<<endl;
    char c='a';
    cout<<int(&c)<<endl;
    char *ptr1=&c;
    cout<<ptr1<<endl;
    cout<<int(ptr1)<<endl;


    // size of pointer 
    cout<<sizeof(ptr)<<endl;
    cout<<sizeof(ptr1)<<endl;
 
return 0;
}