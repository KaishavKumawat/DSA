#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
    
   void input ( vector<int> &vec , int size){
    cout<<"Enter the stall locations :";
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

bool isvalid( vector <int> v , int n , int c , int maxAlloweddistance){
 int cows = 1 , laststallpos = v[0];
 for(int i  =0 ; i<n; i ++){
    if(v[i] - laststallpos   >= maxAlloweddistance) {
        cows ++ ;
        laststallpos = v[i];
    }
}
if(cows == c) return true ;
 return false ;
 }
                      //   binary search ( logn )
  int AggressiveCows(vector <int> &v , int n , int m ){
    if(m>n) return -1;
   sort(v.begin() , v.end());
   int ans = -1 ;
   int st = 1;
   int end  = v[n-1] - v[0];
   while(st <= end){
    int mid = st + (end - st)/2 ;
    if (isvalid(v,n,m,mid)) {                   //  IF VALID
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
  cout<<"Enter the number of stalls:";
  cin>>n;
  input(nums ,n );
print(nums);
int m ;
cout<<"Enter the number of cows:" ; 
cin>>m;
int i =  AggressiveCows( nums , n , m);
cout<<"min distance    :"<<i;
};
