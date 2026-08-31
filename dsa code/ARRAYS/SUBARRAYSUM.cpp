//                                  //      BRUTE FORCE APPROACH
//                                  //       TIME COMPLEXITY O(N^2)
// #include<iostream>
// #include<algorithm>
// using namespace std;
    
//    void input ( int arr[], int size){
//     cout<<"Enter the "<<size<<" elements:";
//    for(int i = 0; i < size; i++){
//     cin>>arr[i];
//    }
//    }
//    void print( int arr[], int size){
    
//     for(int i = 0; i < size; i++){
//     cout<<arr[i]<<" ";
//    }
//    cout<<endl;
//    }
//    void SUBARRAY(int arr[], int size){
//     int maxsum = INT16_MIN;
//     for(int st = 0 ;st < size; st++){
//         currsum = 0 ;
//         for (int end = st; end < size; end ++){
//             currsum += arr[end];
//             maxsum = max(currsum,maxsum);    
//         }   
//     }
//     cout<<"Maximum subarray sum = "<<maxsum;
//    }
  
//   int main(){
//   int size;

//   cout<<"Enter the size of array:";
//    cin>>size;
//     int arr[size];
//  input ( arr ,size);
//  print(arr , size);
//  SUBARRAY(arr,size);
// };

                        //      KADANES ALGO.
                         //     TIME COMPLEXITY O(N)     
                                                         
#include<iostream>
#include<algorithm>
using namespace std;
    
   void input ( int arr[], int size){
    cout<<"Enter the "<<size<<" elements:";
   for(int i = 0; i < size; i++){
    cin>>arr[i];
   }
   }
   void print( int arr[], int size){
    
    for(int i = 0; i < size; i++){
    cout<<arr[i]<<" ";
   }
   cout<<endl;
   }
   void KADANE(int arr[], int size){
    int currsum = 0 , maxsum = INT16_MIN;
    for(int i = 0 ; i < size; i++){
         currsum += arr[i];
         maxsum = max(currsum,maxsum);
          if (currsum < 0 )  currsum = 0; 
    } 
    cout<<"Maximum Subarray Sum = "<<maxsum;
   }
  
  int main(){
  int size;
  cout<<"Enter the size of array:";
   cin>>size;
    int arr[size];
 input ( arr ,size);
 print(arr , size);
 KADANE(arr,size);
};