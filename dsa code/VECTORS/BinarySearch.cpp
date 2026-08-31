
#include<iostream>
#include<algorithm>
#include<vector>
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

//                                             //    ITERATIVE  APPROACH ( LOG N)
//    int BinarySearch(vector <int> &v , int target ){
//     int size = v.size();
//        int st = 0 ;
//        int end = size -1;
//        while(st <= end){
//          int n =  (st + end)/2;   /// ///OPTIMIZATION FOR OVERFLOW ----> int n = st + (st - end)/2 ;
              
 //         if( v[n] < target) st = n + 1;
//         else if (v[n] > target ) end = n - 1;
//       else return n ;                                                                                                                         ;
//    }
// return -1;}
                  
                               //  RECURSION APPROACH ( LOG N )
  int BinarySearch(vector <int> &v , int target  , int st , int end){
       while(st <= end){
         int n =  (st + end)/2;
        if( v[n] < target)  return BinarySearch(v , target , n+1 , end );
        else if (v[n] > target ) BinarySearch(v , target , st , n-1);
      else return n ;                                                                                                                         ;
   }
return -1;}                                     
   

   int main(){
 vector<int> nums ;
 int size = nums.size(); 
  cout<<"Enter size of vector:";
  cin>>size;
 int st = 0 ;
   int end = size - 1;
input(nums,size);
print(nums);
sort(nums.begin(), nums.end());
 cout <<"After Sorting ";
  print(nums);
  int target;
  cout<<"Enter the number to be searched of:";
  cin>>target;
//  int i =  BinarySearch( nums , target);      // ITERATIVE APPROACH 
int i =  BinarySearch( nums , target , st , end);
cout<<"Element found at index:"<<i;
};
