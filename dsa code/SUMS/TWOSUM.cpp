
#include<iostream>
#include<algorithm>
#include<vector>
#include<unordered_map>
using namespace std;
    
   void input ( vector<int> &vec , int size){
    cout<<"Enter the "<<size<<" elements:";
   for(int i = 0; i < size; i++){
    int x;
    cin >> x;
    vec.push_back(x);

   }
   }
   void  print( vector<int> vec){
    cout<<"Vector:";
    for(int i = 0; i < vec.size(); i++){
    cout<<vec[i]<<" ";
   }
   cout<<endl;
   }   

   vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int , int> m ;
        vector <int> ans ;
        for(int i = 0 ; i < nums.size() ; i++){
            int first = nums[i];
            int second = target - first ;
            if(m.find(second)  != m.end()) {
                ans.push_back(i);
                ans.push_back(m[second]);
            }
            m[first] = i ;
        }
        return ans ;
    }
  int main(){

  int size, targetsum;
  cout<<"Enter size of vector:";
  cin>>size;
  vector<int> nums ;
input(nums,size);
print(nums);
  
 cout<<"Enter the target sum:";
 cin>>targetsum;
 vector<int> ans = twoSum( nums,targetsum);
 cout<<ans[0]<<" "<<ans[1];

};

                                