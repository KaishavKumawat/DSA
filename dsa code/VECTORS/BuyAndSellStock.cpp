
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

                                             //   BRUTE FORCE APPROACH 
                                             //   TIME COMPLEXITY O ( N ^ 2)
//    vector<int> BuyandSell(vector <int> &v ){
//     vector<int> ans;
//     int size = v.size();
//        int maxprofit = 0 , currprofit = 0;
//        int bestbuy;
//        for (int i = 0;i < size - 1; i ++){
//          bestbuy = v[i];
//         for(int j = i+1; j< size; j++){
//             currprofit = v[j] - v[i];
//             maxprofit = max(currprofit,maxprofit);
//         }
//        }
//       ans.push_back(maxprofit);
//       return ans;                                                                                                                                ;
//    }

                      //    OPTIMISED APPROACH  O (N)
   vector<int> BuyandSell(vector <int> &v ){
    vector<int> ans;
    int size = v.size();
       int maxprofit = 0 ;
       int bestbuy = v[0];
       for (int i = 0;i < size ; i ++){
         if(bestbuy < v[i]){
            maxprofit = max(v[i] - bestbuy ,maxprofit);
         }
             if (bestbuy > v[i]) bestbuy = v[i];      
       }
      ans.push_back(maxprofit);    
      return ans;                                                                                                                                ;
   }

   
  int main(){

  int size;
  cout<<"Enter size of vector:";
  cin>>size;
  vector<int> nums ;
input(nums,size);
print(nums);
  
 vector<int> ans = BuyandSell(  nums);
cout<<"Max Profit = "<<ans[0];
};
