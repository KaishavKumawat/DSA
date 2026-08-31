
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
   }}
   
   void  print( vector<int> vec){
    cout<<"Vector:";
    for(int i = 0; i < vec.size(); i++){
    cout<<vec[i]<<" ";
   }
   cout<<endl;
   }

                              //     BRUTE FORCE APPROACH IN SORTED ARRAY 
// //                                  //       TIME COMPLEXITY O(N^2)
// //    vector<int> MJE(vector <int> v ){
// //     vector<int> ans;
// //     int size = v.size();
// //    for(int i = 0 ; i<size; i++){
// //      int freq  = 1;
// //     for ( int j = i +1 ;  j< size ; j++ ){
// //         if (v[i] == v [j]  ) freq ++;       
// //     }
// //     if ( freq > size/2) {
// //         ans.push_back(v[i]);
// //         ans.push_back(freq);
// //          return ans  ; 
// //     }} }



                                 //     OPTIMIZED APPROACH BY SORTING
                                 //       TIME COMPLEXITY O(N LOGN)
//    vector<int> MJE(vector <int> &v ){
//     sort(v.begin() , v.end());
//     vector<int> ans;
//     int freq  = 1;
//     int size = v.size();
//    for(int i = 0 ; i<size; i++){ 
//   if (v[i] == v [i-1]  ) freq ++;
//       else freq = 1 ;
//     if  (freq > size/2) {
//         ans.push_back(v[i]);
//         ans.push_back(freq);
//          return ans  ; 
//     }}}

                                  //      MOORES VOTING ALGO
                                 //       TIME COMPLEXITY O(N)
   vector<int> MJE(vector <int> v ){
    vector<int> ans;
   int freq  = 0;
   int ele = 0 ;
    int size = v.size();
   for(int i = 0 ; i < size ; i++){
    if(freq == 0) ele = v[i] ;
    if (ele == v[i]) freq ++ ;
    else freq -- ;
      }  
    freq = 0;
    for(int i : v){
        if (i == ele) freq ++ ;
        if( freq > size / 2) ans.push_back(ele);  
    } 
       return ans  ;                                                                                                                                         ;
   }
  
  int main(){

  int size;
  cout<<"Enter size of vector:";
  cin>>size;
  vector<int> nums ;
input(nums,size);
print(nums);
  
 vector<int> ans = MJE(  nums);
 cout<<"MJE = " <<ans[0];

};

