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
   void  print( vector<int> &vec){
    cout<<"Vector:";
    for(int i = 0; i < vec.size(); i++){
    cout<<vec[i]<<" ";
   }
   cout<<endl;
   }
                 
  vector<int> InsertionSort(vector <int> &v , int size){
               for(int i = 1 ; i < size   ; i++){
                int curr = v[i];
                int prev = i-1;
               while(prev >= 0 && v[prev] > curr){
                v[prev+1] = v[prev];
                prev -- ;
               }
               v[prev +1] = curr;
                     
            }     
               return v;                                                                                                          ;
   }
                                    
   int main(){
 vector<int> nums ;
 int size = nums.size(); 
  cout<<"Enter size of vector:";
  cin>>size;
input(nums,size);
print(nums);
vector<int> ans =  InsertionSort( nums ,size);
cout<<"After Sorting:";
print(ans);
};
