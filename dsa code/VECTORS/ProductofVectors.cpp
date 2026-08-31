                       // PRODUCT OF ELEMENTS OF VEC. EXCEPT SELF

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

                                             //   BRUTE FORCE APPROACH [ ( N ^ 2)]
// vector<int> Product (vector <int> &v ){
// vector<int> ans;
// int size = v.size();
// for(int i = 0 ; i < size ; i++){
//     int product = 1;
//     for(int j = 0 ; j < size ; j++){
//         if ( i != j) product *= v[j];
//     }
//     ans.push_back(product);
// }               
// return ans ;                                                                                               ;
// }


                                     //  3 loop approach TC  (N)  SC (1)
// vector<int> Product(vector <int> &v ){
//     int size = v.size();
//     vector<int> ans ( size , 1);
//         vector <int > prefix ( size ,1) ;        
//    vector <int> suffix (size , 1);  
//    for(int i = 1 ; i < size ; i++){
//       prefix[i] = prefix[i-1] * v[i-1];
//    }
//    for(int i = size - 2; i >=  0 ; i--){
//       suffix[i] = suffix[i+1] * v[i+1];
//    }
//    for(int i =0; i<size ; i++ ){
//     ans[i] = prefix[i] * suffix[i];
//    }
//    return ans ;
//   }
                             
                                 
                               //     2 LOOP APPROACH N , 1
vector<int> Product(vector <int> &v ){

    int size = v.size();

    vector<int> ans ( size , 1);

   for(int i = 1 ; i < size ; i++){
      ans[i] = ans[i-1] * v[i-1];
   }
   int suffix = 1;
   for(int i = size - 2; i >=  0 ; i--){
    suffix *= v[i+1];
    ans[i] = ans[i] * suffix;
   }
   return ans;
  }

  int main(){

  int size;
  cout<<"Enter size of vector:";
  cin>>size;
  vector<int> nums ;
input(nums,size);
print(nums);
  
 vector<int> ans = Product(nums);
cout<<" After Product ";
print(ans);
};
