#include<iostream>
using namespace std;
int fact(int n){
    if (n == 0) return 1;
    else return n * fact(n-1);
}
int NCR(int n , int r){
   return fact(n)/(fact(r)*fact(n-r));
}

int main(){
    int n ,r;
    cout<<"Enter n:";
    cin>>n;
    cout<<"Enter r:";
    cin>>r;
    cout<<"The value of binomial coefficient  is: "<<NCR(n,r)<<endl;
   
}