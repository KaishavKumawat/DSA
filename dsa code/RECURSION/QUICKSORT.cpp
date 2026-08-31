#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;

 int partition( vector<int> &nums , int st  ,  int end ){
    int idx = st -1  , pivot = nums[end] ;
for(int j = st ; j < end ; j++){
    if(nums[j] <= pivot) {
        idx ++ ;
        swap(nums[j] , nums[idx]);
    }
}
idx ++ ;
swap(nums[idx] , nums[end]);
return idx ;
}
void quicksort( vector<int> &nums , int st , int end) {
    if(st < end ){
     int pividx = partition(nums,st,end);
     quicksort(nums , st , pividx -1);
     quicksort(nums, pividx + 1   , end );
    } 
    }
int main(){
   vector<int> nums = {5,7,9,4,8,5,4,8,54,56,4,645,5};
    quicksort(nums , 0 , nums.size() - 1 ); 
     for( int val : nums){
        cout<<val<<" ";
     }
}