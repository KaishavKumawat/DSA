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
   void intersection (int arr[],int size1 , int brr[], int size2 ){
    
      for(int i = 0; i < size1 ; i++){  
         int count = 0;
        for (int j =0; j<size2; j++ ){
             if(arr[i] == brr[j]) {
              cout<<arr[i]<<" ";
            }  
        }
        }
      }
  
  int main(){
  int size1;
  cout<<"Enter the size of array1:";
   cin>>size1;
    int arr[size1];
input (arr ,size1);

     int size2;
  cout<<"Enter the size of array2:";
   cin>>size2;
     int brr [ size2];
     input(brr,size2);
print(arr,size1);
cout<<endl;
print(brr,size2);
cout<<endl;
 intersection(arr,size1,brr,size2);

};