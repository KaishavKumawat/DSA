                          // REV. TRIANGLE  PATTERN
                          // 1 
                          // 2 1
                          // 3 2 1
                          // 4 3 2 1

// #include<iostream>
// using namespace std;
 
// int main(){
//     int n;
//     cout<<"Enter number of rows:";
//     cin>>n;

//     for(int i = 1; i<=n; i++){
//         for(int j = i ; j > 0 ; j--){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }
                              
                                

                                 // REV. CHARACTER VERSION
                                 // A 
                                 // B A
                                 // C B A
                                 // D C B A 


#include<iostream>
using namespace std;
 
int main(){
    int n;
    cout<<"Enter number of rows:";
    cin>>n;
    char ch = 'A';
    for(int i = 1; i<=n; i++){
        for(int j = i ; j > 0 ; j--){
            cout<<ch<<" ";
            ch --;
        }
        ch = 'A' + i;
        cout<<endl;
    }
    return 0;
}




                          // FLOYYDS TRIANGLE PATTERN
                          // 1 
                          // 2 3
                          // 4 5 6
                          // 7 8 9 10

// #include<iostream>
// using namespace std;
 
// int main(){
//     int n;
//     cout<<"Enter number of rows:";
//     cin>>n;
//    int x = 1;
//     for(int i = 1; i<=n; i++){
//         for(int j = 1; j<=i; j++){
//             cout<<x<<" "; 
//             x++;
//         }
        
//         cout<<endl;
//     }
//     return 0;
// }