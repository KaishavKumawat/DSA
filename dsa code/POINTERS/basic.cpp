#include<iostream>
#include<vector>
using namespace std;
 
int main(){

   int a =15;
 
   cout<<"a = "<<&a;

                 //  TO STORE ADDRESS OF A VARIABLE 

  int *d = &a ; 
    cout<<endl<<" d = "<<d;
               //  POINTER KA POINTER
               int** e = &d;
               cout<<endl<<"*e = "<< *e;
               cout<<endl<<" e = "<<e;

               //   DEREFERENCE OPERATOR * 
cout<<endl<<"*d = "<<*d;
cout<<endl<<"**e  = "<<**e;
    
             //  null pointer
int * ptr = NULL;
cout<<endl<<" ptr = "<<ptr;
}