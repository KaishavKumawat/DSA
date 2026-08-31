
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
    
   void input ( vector<int> &vec , int size){
    cout<<"Enter a mountain arr / vec of  "<<size<<" elements:";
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

                               // Linearsearch (N)
// int PeaKElement(vector <int> &v){
//     int size = v.size();
//    for(int i = 0 ; i< size ; i++){
//     if(v[i-1] < v[i] && v[i] > v[i+1] ) return v[i];
//    }      }         
               
                               //   binary search ( logn )

  int PeaKElement(vector <int> &v){
    int st =0; 
    int end = v.size() - 2;
   while(st <= end){
    int n =  st + (end - st)/2;
   if( v [ n-1] < v[n] && v[n] > v[ n+1]) return v[n];
else if (v[n-1] < v[n]) st = n+1; //   agr right side h toh
   else end = n-1 ;      // left side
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
int i =  PeaKElement( nums);
cout<<"Peak Element :"<<i;
};
