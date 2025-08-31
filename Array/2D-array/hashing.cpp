#include<bits/stdc++.h>
using namespace std;
void hashing(vector<int> nums, int n){
    map<int , int>mp;
    for(int i=0; i<n; i++){
        mp[nums[i]]++;
    }


    for(auto it : mp){
        cout << it.first << " " << it.second;
    }
    
}
int main(){
 vector<int> nums{1,1,2,2,3,4,5,6};
 int n = nums.size();
hashing(nums,n);
return 0;
}