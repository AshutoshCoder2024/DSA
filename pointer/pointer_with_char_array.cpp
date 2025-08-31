#include<bits/stdc++.h>
using namespace std;
int main(){
    char arr[5]="1234";
    char *ptr=arr;
    cout<<arr<<endl;
    cout<<ptr<<endl;
    /* here arr and ptr print all the character
    until \0 comes */
    

    /* for print address of char type arr 
     void pointer is used */
     //cout<<(void *)arr<<endl; 
     cout<<static_cast<void *>(arr)<<endl;
     cout<<(void *)ptr<<endl; 
     /* cout<<static_cast<void*>(ptr)*/



     char name ='a';
     cout<<name<<endl;
     char *ptr1=&name;
     cout<<ptr1<<endl;/* here ptr print some unexpected  value 
     after 'a' like b 1 * until ptr reach \0 */
      
     // for print add of char variable with help of pointer 
     // we use void pointer 
      cout<<(void *)ptr1; 
    
return 0;
}