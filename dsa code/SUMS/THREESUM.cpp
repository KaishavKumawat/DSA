
#include<iostream>
#include<algorithm>
#include<vector>
#include<set>
using namespace std;
                        // BRUTE FORCE APPROACH   
//    vector<vector<int>> threeSum(vector<int>& nums) {
//     int n  = nums.size();
//         set <vector<int>> s ;
//         vector <vector<int>> ans ;
//        for(int i = 0 ; i <n; i++ ){
//         for(int j = i+1 ; j <n ; j++){
//             for(int k = j+1 ; k < n ; k++){
//                 if(nums[i] + nums[j] + nums[k] == 0) {
//                     vector<int> trip = {nums[i] , nums[j] , nums[k]};
//                     sort(trip.begin() ,trip.end());
//                 if(s.find(trip) == s.end()){
//                     s.insert(trip); 
//                     ans.push_back(trip);
//                     }
//                 }
//             }
//         }
//        }
//        return ans  ;
//    }


                                //  HASHING
//    vector<vector<int>> threeSum(vector<int>& nums) {
//     int n  = nums.size();
//         set <vector<int>> s ;
//         vector<int> trip ; 
//        for(int i = 0 ; i <n; i++ ){
//         set <int>  s1 ;
//         int target = -nums[i];
//         for(int j = i+1 ; j<n ; j++ ){
//             int third = target - nums[ j];
//             if(s1.find(third) != s1.end()){
//               trip = {nums[i] , nums[j] , third};
//               sort(trip.begin() , trip.end());
//               s.insert(trip); 
//             }
//             s1.insert(nums[j]);
//         }
//                 } 
//     vector <vector<int>> ans(s.begin() , s.end());  
//        return ans  ;
//    }
  
                               // TWO POINTER
   vector<vector<int>> threeSum(vector<int>& nums) {
    sort(nums.begin() , nums.end());
    int n  = nums.size();
        vector <vector<int>> ans ;
       for(int i = 0 ; i <n; i++ ){
           if(i > 0 && nums[i] == nums[i-1]) continue ;
           int j  = i+1 , k = n - 1;
           while( j < k){
            long long sum = (long long)nums[i]  + (long long)nums[j] +(long long)nums[k] ;
            if(sum > 0) k-- ;
            else if (sum < 0) j++ ;
            else {
                vector<int> trip = {nums[i],nums[j],nums[k]};
                ans.push_back(trip); 
                  j++ , k-- ;
            }
            while(j < k && nums[j] == nums[j-1] ) j++ ;
         
           }
       }
       return ans  ;
   }

  int main(){
  vector<int> nums = {-1,0,1,2,-1,-4} ;
 vector<vector<int>> ans = threeSum( nums);
   for(int i = 0 ; i<ans.size(); i++){
    for(int j = 0 ;j<ans[0].size(); j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
   }
};

                                