                       //  4 4 4 4 4 4 4
                       //  4 3 3 3 3 3 4
                       //  4 3 2 2 2 3 4            
                       //  4 3 2 1 2 3 4
                       //  4 3 2 2 2 3 4
                       //  4 3 3 3 3 3 4
                       //  4 4 4 4 4 4 4

#include<iostream>
using namespace std;
 
int main(){
    int n;
    cout<<"Enter number of rows:";
    cin>>n;
    for(int i = 0; i < n; i++){
          for(int j = 0 ; j < i; j++){
             cout<< n - j<<" ";
        }   
        for (int k = 0 ; k < 2*(n-i)-1; k++){
            cout<< n - i <<" ";
        }
        if(i != 0){
        for (int m = 0 ; m < i ; m++){
            cout<< n  - i + m + 1<<" ";
        } 
    }
        cout<<endl;
    }
    // for(int i = n - 2 ; i >= 0; i--){
    //       for(int j = 0 ; j < i; j++){
    //          cout<< n - j<<" ";
           
    //     }
    //     for (int k = 0 ; k < 2*(n-i)-1; k++){
    //         cout<< n - i <<" ";
    //     }
    //     if(i != 0){
    //     for (int m = 0 ; m < i ; m++){
    //         cout<< n - i + m + 1<<" ";
    //     } 
    // }
    //     cout<<endl;
    // }
    
    return 0;
}