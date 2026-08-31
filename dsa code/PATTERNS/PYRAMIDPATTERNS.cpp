                              // PYRAMID PATTERN
                              //                  1 
                              //                1 2 1
                              //              1 2 3 2 1
                              //            1 2 3 4 3 2 1

#include<iostream>
using namespace std;
 
int main(){
    int n;
    cout<<"Enter number of rows:";
    cin>>n;
    
    for(int i = 1; i<=n; i++){
       
        for(int j = i ; j < n  ; j++){
            cout<<"  ";
        }
        int x = 1;
        for (int k = 1; k <= i ; k++){
            cout<<x<<" ";
            x ++;
        }
    for (int m = i-1 ; m > 0 ; m--){
        cout<<m<<" ";
    }
       
        cout<<endl;
    }
    return 0;
}