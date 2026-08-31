                     //   SIMPLE LOOP METHOD
                     //   TIME COMPLEXITY O(N)


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
 double  Expo(int base , double power){
  if (base == 1 || power ==0 ) return 1;
   if (base == 0 ) return 0 ;

 double result = 1;
    long binaryform = power ;
  if(power < 0){
    base = 1 / base;
    binaryform = - binaryform;
  }
 
   while(binaryform > 0){
      if (binaryform % 2 == 1){
        result  *= base;  
      }
       base *= base;
      binaryform /= 2;
   }
   return result;
   }
   

int main(){
    double x , y;
    cout<<"Enter Base: ";
    cin>>x;
    cout<<"Enter Power:";
    cin>>y;
     cout<<x<<" to the power "<<y<<" = "<<Expo(x,y);
}

                                      //     BINARY C