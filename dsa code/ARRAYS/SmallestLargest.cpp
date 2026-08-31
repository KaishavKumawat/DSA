#include<iostream>
using namespace std;
    
   void input ( int arr[], int size){
    cout<<"Enter the "<<size<<" elements:";
   for(int i = 0; i < size; i++){
    cin>>arr[i];
   }
   }
   int smallest (int arr[],int size ){
   int index = 0;
      for(int i = 1; i < size ; i++){
    if( arr[index] > arr[i]){
        index = i;
    }
        }
        return index;
      }
   
int largest (int arr[],int size ){
   int index = 0;
      for(int i = 1; i < size ; i++){
    if(arr[index] < arr[i]){
        index = i;
    }
        }
        return index;
      }
  int main(){
  int size;
  cout<<"Enter the size of array:";
   cin>>size;
    int arr[size];
 input ( arr ,size);
int smallele = smallest(arr, size);
 int largeele = largest(arr,size);
 cout<<"The smallest element in array is:"<<arr[smallele]<<" at index:"<<smallest(arr,size)<<endl;
cout<<"The largest element in array is:"<<arr[largeele]<<" at index:"<<largest(arr,size)<<endl;            
};