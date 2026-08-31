                                   // BUTTERFLY PATTERN
                                   //    *      *
                                   //    **    **
                                   //    ***  ***
                                   //    ********         
                                   //    ********         
                                   //    ***  ***         
                                   //    **    **         
                                   //    *      *

#include<iostream>
using namespace std;
 
int main(){
    int n;
    cout<<"Enter number of rows:";
    cin>>n;
    
    for(int i = 1; i<=n; i++){
       
        for(int j = 1 ; j <=i ;  j++){
            cout<<"*"<<" ";
        }
     
       if(i != n) { 
        for (int k = 2*(n-i) ; k>0; k--){
           cout<<"  ";
       }   
      }
      for(int m = 1; m <= i; m++){
        cout<<"*"<<" ";
      }
        cout<<endl;
    }
    
   for(int i =  n; i>=1; i--){
       
        for(int j = 1 ; j <=i ;  j++){
            cout<<"*"<<" ";
        }
     
       if(i != n) { 
        for (int k = 2*(n-i) ; k>0; k--){
           cout<<"  ";
       }   
      }
      for(int m = 1; m <= i; m++){
        cout<<"*"<<" ";
      }
        cout<<endl;
    }
    return 0;
}