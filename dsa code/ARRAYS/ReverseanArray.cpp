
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
   }
   
   void reverse(int arr[],int size){
   int start = 0 , end = size -1;
      while ( start < end){
         swap(arr[start] , arr[end] );
         start ++ , end --;
      }
    }
  int main(){
  int size;
  cout<<"Enter the size of array:";
   cin>>size;
    int arr[size];
 input ( arr ,size);
 print(arr , size);
reverse (arr,size);
cout<<endl;
print(arr , size);

};