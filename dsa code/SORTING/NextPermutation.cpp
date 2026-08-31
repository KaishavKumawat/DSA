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


                  
                               
  void NextPermutation(vector <int> &v , int size){
    int pivot = -1 ;
    for( int i = size - 2 ; i > 0 ; i--){
        if(v[i] < v[i+1]) {pivot = i ;
            break ;}
    }

    if(pivot == -1) {
        reverse(v.begin(), v.end());
         return ;
        }
    for(int i = size -1 ; i > pivot ; i--){
        if(v[i] > v[pivot]) {
            swap(v[i] , v[pivot]) ; 
        break;
    }
    }
    int i = pivot +1 ,  j = size -1;
    while(i<=j) {
        swap(v[i] , v[j]) ;
        i++  , j--;
    }
   return ;
   }
                                    
   int main(){
 vector<int> nums ;
 int size = nums.size(); 
  cout<<"Enter size of vector:";
  cin>>size;
input(nums,size);
print(nums);
  NextPermutation( nums ,size);
cout<<"The next Permutation is:";
print(nums);
};
