#include<iostream>
#include<vector>
using namespace std ;

 void printsubsets( vector <int> &nums , vector<vector<int>> &ans ,  vector <int> &currans , int i ){
    if( i == nums.size()){
        ans.push_back(currans);
        return ;
    }    
    //  INCLUDE
    currans.push_back(nums[i]);
    printsubsets(nums,ans,currans,i+1);

     currans.pop_back();
   //  EXCLUDE 
    printsubsets(nums,ans,currans,i+1);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans = {};
        vector<int> currans = {};
        printsubsets(nums,ans,currans,0);
        return ans  ;
    }
int main(){
    vector<int> nums = {1,2,3,4};
    vector<vector<int>> ans = subsets(nums); 
    for(int i =0 ; i < ans.size() ; i++){
        for(int j = 0  ;j < ans[i].size() ; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl ;
    }
}