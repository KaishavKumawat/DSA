#include<iostream>
#include<vector>
using namespace std ;

void printsubsets( vector <int> &nums , vector <int> &ans , int i ){
    if( i == nums.size()){
        for(int  val : ans){
            cout<<val<<" ";
        }
        cout<<endl;
        return ;
    }    
    //  INCLUDE
    ans.push_back(nums[i]);
    printsubsets(nums,ans,i+1);

     ans.pop_back();
   //  EXCLUDE 
    printsubsets(nums,ans,i+1);
}
int main(){
  
    vector<int> nums = {1,2,3,4};
    vector<int> ans = {}; 
    printsubsets(nums,ans ,0);
}