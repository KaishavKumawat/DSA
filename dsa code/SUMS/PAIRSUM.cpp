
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

                              //     BRUTE FORCE APPROACH IN SORTED ARRAY 
                             //       TIME COMPLEXITY O(N^2)


//    vector<int> PAIRSUM(vector <int> &v ,  int targetsum){
//     vector<int> ans;
//     int size = v.size();
//    for(int i = 0 ; i<size; i++){
//     for ( int j = i +1 ;  j< size ; j++ ){
//         if (v[i] + v [j] == targetsum ) {
       
//             ans.push_back(v[i]);
//             ans.push_back(v[j]);
//         }     
//     }
//     cout<<endl;
//    }
//     return ans                                                                                                                                                     ;
//    }


                                  //     TWO POINTER  APPROACH IN SORTED ARRAY 
                                 //       TIME COMPLEXITY O(N)


   vector<int> PAIRSUM(vector <int> &v ,  int targetsum){
     int i = 0 ;
     int j = v.size() - 1;
      vector <int> ans ;
     while ( i != j){
         int currsum = v[i] + v [j];
         if(currsum > targetsum) j-- ;
          else if (currsum < targetsum) i++;
          else {
            ans.push_back(v[i]);
            ans.push_back(v[j]); 
            return ans;
         }} }

  int main(){

  int size, targetsum;
  cout<<"Enter size of vector:";
  cin>>size;
  vector<int> nums ;
input(nums,size);
print(nums);
  
 cout<<"Enter the target sum:";
 cin>>targetsum;
 vector<int> ans = PAIRSUM(  nums,targetsum);
 cout<<ans[0]<<" "<<ans[1];

};

                                