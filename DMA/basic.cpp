#include <bits/stdc++.h>
using namespace std;
int main()
{

    // variable k liye heap me memory allocation
    int *ptr = new int;
    *ptr = 5; // value assign
    cout << *ptr<<endl;


    float *ptr1 = new float;
    *ptr1 = 3.44;
    cout << *ptr1<<endl;

    int n;
    cout<<"Input size of array :";
    cin>>n;

     int *p= new int[n];

     // value in arr
     for(int i=0;i<n;i++)
     {
        p[i]=i+1;// inserting value from 1 to n 
     }

     // print value 
     for(int i=0;i<n;i++)
     cout<<p[i]<<" ";

     // free space in heap bu using  delete keyword 

     delete ptr;// delete memory that is alloacate in heap 
     delete ptr1;
     delete[] p;



    return 0;
}