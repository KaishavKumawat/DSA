#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
    
   void input ( vector<int> &vec , int size){
    cout<<"Enter the input of 0, 1 , 2 only:";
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

                    //  BRUTE FORCE  (NLOGN) (1)
//   vector<int> Sort_012(vector <int> &v , int size){
//                sort(v.begin(),v.end());
//                return v;                                                                                                          ;
//    }

                 //  OPTIMIZED (N)
//   vector<int> Sort_012(vector <int> &v , int size){
//               int count0 =0 ,count1 = 0 ,count2 = 0;
//     for(int i =0 ; i<size;i++){
//         if(v[i] == 0) count0 ++ ;
//         if(v[i] == 1) count1 ++ ;
//         if(v[i] == 2) count2 ++ ;
//     }
//     vector<int> ans;
//     for(int i = 0 ; i<count0; i++){
//          ans.push_back(0);
//     }
//     for(int i = 0 ; i<count1; i++){
//          ans.push_back(1);
//     }
//     for(int i = 0 ; i<count2; i++){
//          ans.push_back(2);
//     }
//                return ans;                                                                                                          ;
//    }       
   
                    //  OPTIMAL  - DUTCH NATIONAL FLAG ALGO.(N) SINGLE LOOP 
    vector<int> Sort_012(vector <int> &v , int size){
          int mid = 0 ,high = size-1 ,low = 0 ; 
          while(mid <= high)
         { if(v[mid] == 0) {
            swap(v[low] , v[mid] );
            low++ ;
            mid++;
          }      
           else if(v[mid]  == 1) mid++ ;
              else {swap(v[mid],v[high]);
            high -- ;        }   }     
            return v;                                                                    ;
   }  
   int main(){
 vector<int> nums ;
 int size = nums.size(); 
  cout<<"Enter size of vector:";
  cin>>size;
input(nums,size);
print(nums);
vector<int> ans =  Sort_012( nums ,size);
cout<<"After Sorting:";
print(ans);
};
