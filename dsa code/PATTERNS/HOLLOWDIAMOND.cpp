                                   // HOLLOW DIAMOND
                                   //                   *
                                   //                 *   *
                                   //               *       *
                                   //             *           *
                                   //               *       *  
                                   //                 *   *
                                   //                   *
                             

#include<iostream>
using namespace std;
 
int main(){
    int n;
    cout<<"Enter number of rows:";
    cin>>n;
    
    
    
    for(int i = 1; i<=n; i++){
       
        for(int j = i ; j <n ;  j++){
            cout<<" ";
        }
      cout<<"*";
      
       if(i != 1) { 
        for (int k = 2*i-3 ; k>0; k--){
           cout<<" ";
       }
         cout<<"*";
        }
        cout<<endl;
    }
    
    for(int i = n - 1; i>=1; i--){
       
        for(int j = i ; j < n ;  j++){
            cout<<" ";
        }
      cout<<"*";
      if(i != 1)
      { for (int k = 2*i - 3 ; k>0; k--){
           cout<<" ";
       }
        cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}