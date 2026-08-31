
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
    
   void input ( vector<vector<int>> &vec , int row , int col){
    int x;
    cout<<"Enter the "<<row*col<<" elements:";
   for(int i = 0; i < row; i++){
    for(int j = 0 ; j < col ; j++){
    cin >>vec[i][j] ;
         }
   }
   }
   void  print( vector<vector<int>> vec , int row , int col){
    cout<<" 2D Vector:";
    for(int i = 0; i < row; i++){
    for(int j = 0 ; j < col ; j++){
     cout<<vec[i][j]<<" ";
         }
      cout<<endl;   
   }
   }

//                                             //    ITERATIVE  APPROACH ( LOG N)
   bool searchrow(vector<vector<int>> &v , int target , int row){
      int n  = v[0].size();
      int st =0 , end = n-1 ; 
      while(st <= end){
             int mid = st + (end -st)/2 ;
              if(v[row][mid] == target)  return true ;
              if(v[row][mid] < target) st = mid +1 ;
              else end = mid  - 1 ; 
      }
      return false ;
   }

   bool SearchIn2D(vector <vector<int>> &v , int target ){
    int m = v.size() , n = v[0].size();
    int srow =0 , erow = m -1 ;
    while(srow <= erow){
      int mrow = srow + (erow - srow)/2 ;
      if(v[mrow][0] <= target && target <= v[mrow][n-1] ) return searchrow( v , target ,mrow );
      else if(v[mrow][n-1] < target ) srow = mrow + 1 ;
      else erow = mrow -1 ;
   } 
   return false; 
}
                  
   int main(){
 vector<vector<int>> nums = {{1,3,5,7} , {10,11,15,20},{23,30,34,60}} ;
int row = nums.size();
int col = nums[0].size();
print(nums,row,col);
  int target;
  cout<<"Enter the number to be searched of:";
  cin>>target;
cout<<SearchIn2D( nums , target);

