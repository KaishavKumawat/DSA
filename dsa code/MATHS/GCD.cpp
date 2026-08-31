#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
                          // BRUTE FORCE APPROACH 
// int GCD(int n1 , int n2) {
//     if( n1 == 1 || n2 ==1 ) return 1 ;
//     if( n1 == 0) return n2 ;
//     if(n2 ==0) return n1 ;
//     if (n1 == n2) return n1 ;
//     int gcd  = 1;
//        for(int i = 1 ; i <= min(n1 ,n2)/2; i++){
//           if( n1 % i == 0 && n2 % i == 0) gcd = i ;
//        } 
//        return gcd ;
//     }
                        
                          // EUCLID ALGO
// int GCD(int n1 ,  int n2 ){
//     if( n1 == 0) return n2 ;
//     if(n2 ==0) return n1 ;
//     if (n1 > n2)  return GCD( n1 % n2 , n2);
//     else  return GCD(n1 , n2 % n1 );
// }
                    //  OPTIMISED EUCLID ALGO
int GCD(int n1 ,  int n2 ){
    while (n1 > 0 && n2 > 0){
        if (n1 > n2 ) n1 %= n2;
        else n2 %= n1 ;
    }
    return n1 == 0 ? n2 : n1 ;
}

int main(){
    int n1 , n2 ; 
    cout<<"Enter the 1st no.:";
    cin >> n1;
    cout<<"Enter the  2nd no.:";
    cin >> n2;
    cout<<GCD(n1 , n2);
}