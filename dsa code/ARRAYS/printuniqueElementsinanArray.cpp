#include<iostream>
using namespace std;
    
   void input ( int arr[], int size){
    cout<<"Enter the "<<size<<" elements:";
   for(int i = 0; i < size; i++){
    cin>>arr[i];
   }
   }

   void uniqueelement (int arr[],int size ){
      for(int i = 0; i < size ; i++){  
        int unique = 0;
        for (int j =0; j<size; j++ ){
             if(arr[i] == arr[j]) {
             unique ++;
            }  
        }
        if(unique == 1) cout<<arr[i]<<" - unique element."<<endl;
        }
      }
  
  int main(){
  int size;
  cout<<"Enter the size of array:";
   cin>>size;
    int arr[size];
 input ( arr ,size);
 
uniqueelement(arr, size);

};