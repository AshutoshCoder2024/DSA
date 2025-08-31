#include <bits/stdc++.h>
using namespace std;
void swaping(int &p1, int &p2)
{
    int temp = p1;
    p1 = p2;
    p2 = temp;
}
void change(vector<int>&v1)
{
    for(int i=0;i<5;i++)
    v1[i]=20;
}
int main()
{
    int num=5;
    int &ref=num;
    cout<<ref<<endl;// ref and num point same address
    cout<<&num<<endl;
    cout<<&ref<<endl;




    int first = 10, second = 20;
    cout << "Before swaping " << first << " " << second << endl;
    swaping(first, second);
    cout << "After swaping " << first << " " << second << endl;



    vector<int>v(5,0);
    change(v);
    for(int i=0;i<5;i++)
    cout<<v[i]<<" ";
    return 0;
}