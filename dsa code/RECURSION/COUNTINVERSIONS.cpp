#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;

 int  merge( vector<int> &nums , int st  ,  int mid  , int end ){
    vector<int> temp;
    int i = st , j = mid + 1 ; 
    int inv = 0 ;
    while( i <= mid && j <= end ){
       if( nums[i] < nums[j]) {
        temp.push_back(nums[i]);
          i++ ; 
        }
       else {
        inv += (mid-i+1);
        temp.push_back(nums[j]);
        j++ ;
       }
    }
    while(i <= mid){
        temp.push_back(nums[i]);
          i++ ;
    }
      while(j <= end){
        temp.push_back(nums[j]);
          j++ ;
    }
    for ( int idx = 0 ; idx < temp.size() ;  idx++){
        nums[idx + st] =  temp[idx];
    }
    return inv ;

}
int mergesort( vector<int> &nums , int st , int end) {
    if(st < end ){
        int  mid   = st + (end - st )/2 ;
        int leftinv = mergesort(nums , st , mid);
        int rightinv  =  mergesort(nums , mid + 1 , end );
         int inv =  merge(nums , st ,mid ,end);
         return leftinv + rightinv + inv ;
    }
    return  0 ;
    }
int main(){
   vector<int> nums = {5,7,9,4,8,5,4,8,54,56,4,645,5};
     int ans = mergesort(nums , 0 , nums.size() - 1 ); 
     cout<<" total inversions:"<<ans;
}