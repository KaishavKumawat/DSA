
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

                  
                               //   binary search cause its sorted
  int SearchinRS(vector <int> &v , int target  , int st , int end){
   while(st <= end){
    int n =  st + (end - st)/2;
 if(v[n] == target) return n ;

 if (v[st] <= v[n]){    //    LEFT SORT CONDITION

 if(v[st] <= target && target <= v[n] ) end  = n- 1;   
 else st = n +1 ; 

} 
else if (v[n] <= target && target <= v[end] ) st = n + 1 ;
else end = n-1;
    }                                                                                                           ;
   
        return -1 ;
}                                     
   

   int main(){
 vector<int> nums ;
 int size = nums.size(); 
  cout<<"Enter size of vector:";
  cin>>size;
  input(nums , size );
 int st = 0 ;
   int end = size - 1;
print(nums);

  int target;
  cout<<"Enter the number to be searched of:";
  cin>>target;

int i =  SearchinRS( nums , target , st , end);
cout<<"Element found at index:"<<i;
};
