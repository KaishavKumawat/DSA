
#include<iostream>
#include<algorithm>
#include<vector>
#include<unordered_map>
using namespace std;

  
                               // TWO POINTER
   int subarraysum(vector<int>& nums , int target) {
    int n  = nums.size();
     vector<int>ps(n,0);  // PREFIX SUM
     int count = 0 ;
      ps[0] = nums[0];
      for(int i = 1 ; i< n; i++){
        ps[i] = ps[i-1] + nums[i];
    }
    unordered_map<int ,int> m ;
    for(int j =0 ; j< n ;j++){
        if(ps[j] == target) count ++ ;
 
        int val = ps[j] - target ;
        if(m.find(val ) != m.end()) count+= m[val];
        if(m.find(ps[j]) == m.end()) m[ps[j]] = 0 ;
        m[ps[j]]++ ;

      }
      return count ;
   }

  int main(){
  vector<int> nums = {1,2,3} ;
  int target = 3 ;
cout<<subarraysum(nums,target);
};

                                