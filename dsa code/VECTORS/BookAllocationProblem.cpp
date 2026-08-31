#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
    
   void input ( vector<int> &vec , int size){
    cout<<"Enter the number of pages of  "<<size<<" books:";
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

bool isvalid( vector <int> v , int n , int m  , int maxAllowedPages){
 int student = 1 , pages = 0;
 for(int i  =0 ; i<n; i ++){
    if(v[i] > maxAllowedPages) return false;
    if(pages + v[i] <= maxAllowedPages) pages += v[i] ;
    else {student ++ ;
    pages = v[i];
}
 }
 return student > m ? false : true ;
}

                      //   binary search ( logn )
  int BookAlloc(vector <int> &v , int n , int m ){
    if(m>n) return -1;
   int sum  = 0 ;
   for(int i = 0 ; i<n ; i++){
    sum += v[i] ; 
   }
   int ans = -1 ;
   int st = 0 , end = sum ; 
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
  cout<<"Enter the number  of books to be alloted:";
  cin>>n;
  input(nums ,n );
print(nums);
int m ;
cout<<"Enter the number of Students:" ; 
cin>>m;
int i =  BookAlloc( nums , n , m);
cout<<"Min. pages :"<<i;
};
