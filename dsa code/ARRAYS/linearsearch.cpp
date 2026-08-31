#include<iostream>
using namespace std;
    
   void input ( int arr[], int size){
    cout<<"Enter the "<<size<<" elements:";
   for(int i = 0; i < size; i++){
    cin>>arr[i];
   }
   }
   void linearsearch(int arr[],int size , int key){
    bool  found = false;
      for(int i = 1; i < size ; i++){
        if (arr[i] == key){
          cout<<"Element found at index: "<< i <<endl;
          found = true;
        }
      }
   if (found == false) cout<<"element not found."<<endl;
   }

  int main(){
  int size;
  cout<<"Enter the size of array:";
   cin>>size;
    int arr[size];
 input ( arr ,size);
 int key;
 cout<<"Enter the element to be searched:";
 cin>>key;
linearsearch(arr,size,key);

};