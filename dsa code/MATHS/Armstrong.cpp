#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;

bool Armstrong(int n) {
        int digits = 0 , sum = 0  , og = n;
        while(n != 0){
            digits = n%10;
            sum += digits*digits*digits ;
            n /= 10 ;
        }
       return og == sum ? true : false ;
    }
int main(){
    int n  ; 
    cout<<"Enter the no.:";
    cin >> n;
    cout<<Armstrong(n);
}