#include<iostream>
#include<algorithm>
#include<vector>
 using namespace std;

void change( int &b ){
b  = 20;
}
int main(){
    // int a;
    // cout<<"Enter a :";
    // cin>>a;
    // change(a);
    // cout<<"After Func: "<<a<<endl;

                        //  ARRAY POINTER
    int arr[] = {1,2,3,4,5,6,4,85};
    cout<<arr<<endl;  
    cout<<*arr<<endl;
    return 0 ;
}