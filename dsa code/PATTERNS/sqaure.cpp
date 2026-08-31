                          // SQUARE PATTERN
                          // 1 2 3 4
                          // 1 2 3 4

#include<iostream>
using namespace std;
 
int main(){
    int n;
    cout<<"Enter number of rows:";
    cin>>n;
     
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}

                           // for A B C D

// #include<iostream>
// using namespace std;
 
// int main(){
//     int n;
//     cout<<"Enter number of rows:";
//     cin>>n;
     
//     for(int i = 1; i<=n; i++){
//         char ch = 'A';
//         for(int j = 1; j<=n; j++){
//             cout<<ch<<" ";
//             ch += 1;
//         }
//         cout<<endl;
//     }
//     return 0;
// }