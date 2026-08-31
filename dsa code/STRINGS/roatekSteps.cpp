#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;

int main(){
    vector <int > v = {1,2,3,4,5,6,7} ;
    reverse(v.begin() , v.end());
    reverse(v.begin() , v.begin() + 3);
    reverse(v.begin() + 3 , v.end());
    for(int val : v){
        cout<<val<<" ";
    }
      
}
