 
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
// vector<int> MaxArea(vector <int> &v ){
// vector<int> ans;
// int size = v.size();
//     int leftside = 0 , rightside = 0;
// int currarea = 0  , maxarea = 0;
// for(int i = 0 ; i < size - 1 ; i++){
//     leftside = v[i];
//     for (int j = i+1 ; j < size ;j++){
//         rightside = v[j];
//         currarea = min (v[i] , v[j]) * (j -i);
//         maxarea = max(currarea,maxarea);
//     }
// }
//     ans.push_back(maxarea);
//     return ans;                                                                                                                                ;
// }


                                     //  TWO POINTER APPROACH  (N)
vector<int> MaxArea(vector <int> &v ){
    vector<int> ans;
    int size = v.size();
    int lp = 0 , rp = size -1;
     
    int currarea = 0 ;
    int maxarea = 0;
    while(lp < rp){
          int leftside = v[lp] , rightside = v[rp];
        currarea = min(leftside , rightside) * (rp -lp) ; 
         maxarea = max(currarea, maxarea);
        v[lp] < v[rp] ? lp ++ : rp -- ;
    }
      ans.push_back(maxarea);
      return ans;                                                                                                                                ;
   }


  int main(){

  int size;
  cout<<"Enter size of vector:";
  cin>>size;
  vector<int> nums ;
input(nums,size);
print(nums);
  
 vector<int> ans = MaxArea(  nums);
cout<<"Max Area  = "<<ans[0];
};
