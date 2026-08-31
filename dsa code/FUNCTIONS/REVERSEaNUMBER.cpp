#include<iostream>
using namespace std;

int Reverse (int x ){
    int rev = 0;
    
     while (x>0)
    {
      rev =  rev * 10 + x%10;
      x /= 10;
     
    }
    return rev;
}

int main(){
    int x,y;
    cout<<"Enter a number :";
    cin>>x;
    cout<<"The reversed number is : "<<Reverse(x)<<endl;
    
    
}