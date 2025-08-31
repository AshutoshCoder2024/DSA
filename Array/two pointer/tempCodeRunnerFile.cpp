#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>A={1,2,3,4};
    cout<<endl<<A.front();
    cout<<endl<<A.back();
    A.clear();
    cout<<endl<<A.front();
    
}