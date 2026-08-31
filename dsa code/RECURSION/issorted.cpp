#include<iostream>
#include<vector>
using namespace std ;

bool issorted( vector <int> &nums , int n  ){
    if(n == 0 || n ==1 ) return true ;
     else if(nums[n-1] < nums[n-2]) return false;
    return issorted(nums,n -1 );         
}
int main(){
    // vector<int> nums = {1,2,3,5,6,7,8,23,45,66};
    vector<int> nums = {1,2,3,5,6,7,81,23,45,66};
    int n  = nums.size();
    cout<<issorted(nums,n);
}