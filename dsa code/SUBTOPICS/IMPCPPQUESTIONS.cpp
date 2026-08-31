//                                   // PRIME OR NOT

#include<iostream>
using namespace std;

int main (){
    int x;
    cout<<"Enter the number:";
    cin>>x;
    bool prime = true;
    for(int i = 2; i*i<x ;i++){
        if(x%i==0) 
        {prime = false;
        break;}
    }
    if (prime == true) {
    cout<<x<<" is a prime number.";
    }

    else {
        cout<<x<<" is not a prime number";
    }
}

                         // PRINT FACTORS, NO. OF FACTORS ,  SUM AND PRODUCTS OF FACTORS and CHECK WHETHER PRIME OR NOT

// int main (){
//     int x;
//     cout<<"Enter the number:";
//     cin>>x;
//     int sum =0;
//     int product = 1;
//     int count = 0;
//     for(int i = 1; i<=x ;i++){
//         if(x%i==0) {
//             cout<<i<<" ";
//             sum += i;
//             product *= i;
//             count ++;
//         }
//         }
//         cout<<endl<<sum<<" is the sum of all factors of "<<x<<endl;
//         cout<<product<<" is the product of all factors of "<<x<<endl;
//          cout<<count<<" is the total number of  factors of "<<x<<endl;
         
//          if (count == 2){cout<<"prime number.";}
//          else { cout<<"non prime.";}
//         return 0;
//     }  
    
