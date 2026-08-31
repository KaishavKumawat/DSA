#include<iostream>
#include<vector>
using namespace std;
 
int main(){
    vector <int> vec = { 1 , 2 , 3};
    cout<<vec[0]<<endl;
    vector <int> vec2(5,1) ;
     cout<<vec2[0]<<endl; 
     cout<<vec2[1]<<endl;
      cout<<vec2[2]<<endl;
      cout<<vec2[3]<<endl;
      cout<<vec2[4]<<endl;

      for (int i : vec2){
        cout<<i<<" ";
      }
      cout<<endl<<vec2.size()<<endl;          // size function

      vec2.push_back(25);
      cout<<vec2.size()<<endl;
       for (int i : vec2){
        cout<<i<<" ";
      }
       vec2.pop_back();
      cout<<endl<<vec2.size()<<endl;
       for (int i : vec2){
        cout<<i<<" ";
      }
}