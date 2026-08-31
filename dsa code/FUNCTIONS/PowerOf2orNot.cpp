#include<iostream>
using namespace std;

                                  ///     CLASSICAL LOOP MEthOD
// int check (int x ){
//     int powerof2 = 1;
//      while (x>1)
//     {
//         if (x%2==0) {
//             powerof2 = 0;
//             x /=2;
//         }
//         else  return powerof2 = 1;
//     }
//     return powerof2 ;
// }

                                    ////    BITWISE OPERATOR METHOD
int check (int x ){
    int powerof2 = 1;
    if ((x & (x-1)) == 0) {
        return powerof2 = 0;
    }
    return powerof2;
     
}

int main(){
    int x,y;
    cout<<"Enter n:";
    cin>>x;
   if (check(x) == 1) cout<<x<<" is not a power of 2";
     else cout <<x<<" is a power of 2";
    
}