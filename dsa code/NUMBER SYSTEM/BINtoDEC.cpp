#include<iostream>
using namespace std;

int BINtoDEC(int n){
     int k = 1;
   int ans = 0;
   while (n>0){
    
    ans = (n%10)*k + ans;
    n /=10;
    k *= 2 ;
   }
   return ans;

}

int main(){
    int x ;
    cout<<"Enter a binary number:";
    cin>>x;
 
    cout<<"The Decimal number is: "<<BINtoDEC                                                                                                              (x);

}
 