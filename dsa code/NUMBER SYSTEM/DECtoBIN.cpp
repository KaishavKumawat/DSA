#include<iostream>
using namespace std;

int DECtoBIN(int n){
     int k = 1;
   int ans = 0;
   while (n>0){
    
    ans = (n%2)*k + ans;
    n /=2;
    k *= 10 ;
   }
   return ans;

}



int main(){
    int x ;
    cout<<"Enter n:";
    cin>>x;
 
    cout<<"The Binary number is: "<<DECtoBIN(x);
}
 