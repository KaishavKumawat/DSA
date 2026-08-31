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
                 
  vector<int> SelectionSort(vector <int> &v , int size){
               for(int i = 0 ; i < size - 1; i++){
            int smallestindex = i;
            for(int j = i+1 ; j< size ;j++){
              if(v[j] < v[smallestindex]) smallestindex = j ;
            }
            swap(v[i] , v[smallestindex]);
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
vector<int> ans =  SelectionSort( nums ,size);
cout<<"After Sorting:";
print(ans);
};
