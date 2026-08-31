                                 
                                 //       TIME COMPLEXITY O(N^3)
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
   void SUBARRAY(int arr[], int size){
    for(int st = 0 ;st < size; st++){
        for (int end = st; end < size; end ++){
            for (int i =st; i <= end ; i++) {
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
   }
  
  int main(){
  int size;
  cout<<"Enter the size of array:";
   cin>>size;
    int arr[size];
 input ( arr ,size);
 print(arr , size);
 SUBARRAY(arr,size);



};