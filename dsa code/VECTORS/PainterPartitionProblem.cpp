#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
    
   void input ( vector<int> &vec , int size){
    cout<<"Enter the lengths of "<<size<<" boards:";
   for(int i = 0; i < size; i++){
    int x;
    cin >> x;
    vec.push_back(x);
   } }

   void  print( vector<int> vec){
    cout<<"Vector:";
    for(int i = 0; i < vec.size(); i++){
    cout<<vec[i]<<" ";
   }
   cout<<endl;
}

bool ispossible( vector <int> v , int n , int m  , int maxallowedtime){
 int painter = 1 , time = 0;
 for(int i  =0 ; i<n; i ++){
    if(v[i] > maxallowedtime) return false;
    if(time + v[i] <= maxallowedtime) time += v[i] ;
    else {painter ++ ;
    time = v[i]; 
}
 }
 return painter > m ? false : true ;
}
                      //   binary search ( logn )
  int PainterPartition(vector <int> &v , int n , int m ){
    if(m>n) return -1;
   int sum  = 0 ;
   for(int i = 0 ; i<n ; i++){
    sum += v[i] ; 
   }
   int ans = -1 ;
   int st = 0 , end = sum ; 
   while(st <= end){
    int mid = st + (end - st)/2 ;
    if (ispossible(v,n,m,mid)) {                   //  IF VALID
    end = mid -1 ; 
     ans =mid;
} 
      else st = mid +1 ;   //  IF IN VALID
}
return ans ;

  }

   int main(){
 vector<int> nums ;
 int n = nums.size(); 
  cout<<"Enter the number of boards to be painted:";
  cin>>n;
  input(nums ,n );
print(nums);
int m ;
cout<<"Enter the number of painters:" ; 
cin>>m;
int i =  PainterPartition( nums , n , m);
cout<<"Min. Time :"<<i;
};
