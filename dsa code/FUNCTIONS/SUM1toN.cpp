#include<iostream>
using namespace std;

// int fact(int n){
//     if (n == 0) return 1;
//     else return n * fact(n-1);
// }

// int sum( int n ){
//     return (n*(n+1))/2;
// }
// int main(){
//     int x ;
//     cout<<"Enter n:";
//     cin>>x;
//     cout<<"The sum is: "<<sum(x)<<endl;
//     cout<<"The factorial is:"<<fact(x);
// }
 
                         //  NO. ,  SUM , PRODUCT OF DIGITS OF NUMBER 
int NUMofDIGITS(int x ){
    int count = 0;
     while (x>0)
    {
        count ++;
      x /= 10;
    }
    return count;
}
int SumOfDigits( int x){
    int sum = 0;
    while ( x> 0){
        sum += x%10;
        x /= 10;
    }
    return sum;
}
int ProductOfDigits( int x){
      int product = 1;
      while (x>0){
        product *= x%10;
        x /= 10;
      }
      return product;

}
int main(){
    int x,y;
    cout<<"Enter n:";
    cin>>x;
    cout<<"The total number of digits are : "<<NUMofDIGITS(x)<<endl;
    cout<<"The Sum of all digits is :"<<SumOfDigits(x)<<endl;
    cout<<"The product of all digits is:"<<ProductOfDigits(x);
}