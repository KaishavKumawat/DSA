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


                  
                               
  vector<int> BubbleSort(vector <int> &v , int size){
               for(int i = 0 ; i<size -1 ; i++){
                for(int j = 0 ;j < size -i-1; j++){
                    if(v[j] > v[j+1]) swap(v[j] , v[j+1]);
                }}     
               return v;                                                                                                          ;
   }
                                    
   int main(){
 vector<int> nums ;
 int size = nums.size(); 
  cout<<"Enter size of vector:";
  cin>>size;
input(nums,size);
print(nums);
vector<int> ans =  BubbleSort( nums ,size);
cout<<"After Sorting:";
print(ans);
};
