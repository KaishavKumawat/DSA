     // Assuming only one single element and every other apears twice not more then that
     
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
    
   void input ( vector<int> &vec , int size){
    cout<<"Enter a sorted arr of  "<<size<<" elements:";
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

                               // BruteForce  (N ^2)
// int SingleElement(vector <int> &v){
//     int size = v.size();
//    for(int i = 0 ; i< size ; i++){
// int freq =  0 ;
//  for(int j  =0 ; j< size; j++){
//     if( v[ i] == v[ j ]) freq ++ ;
//  } 
//  if( freq == 1) return v[i] ; 
//    }      }         
               
                               //   binary search ( logn )
  int SingleElement(vector <int> &v){
    int size = v.size();
    int st =0; 
    int end = v.size() - 1;
    if(v.size() == 1) return v[0];
   while(st <= end){
    int n =  st + (end - st)/2;                                                                                                                           
  if( v[0] != v[1] ) return v[0];                            //  CORNER CASS
  if(  v[size -1] != v[size -2] ) return v[size -1];  

   if( v [ n-1] != v[n] && v[n] != v[ n+1]) return v[n];   //  BASIC CONDITION

if(n % 2 == 0) {             //    AGR HALVES KI SIZE EVEN H 
if (v[n-1] == v[n]) end  = n - 1; //   agr left side h toh
   else st = n + 1 ;      // right side
   } 
   else {                    //     AGR HALVES KI SIZE ODD H 
    if(v [n] == v[n-1]) st = n + 1 ; // agr right side h toh
    else end = n - 1;               //  agr left side h toh
   } 
 }                       
   return -1 ;
  }

   int main(){
 vector<int> nums ;
 int size = nums.size(); 
  cout<<"Enter size of vector:";
  cin>>size;
  input(nums , size );
print(nums);
int i =  SingleElement( nums);
cout<<"Single Element :"<<i;
};
