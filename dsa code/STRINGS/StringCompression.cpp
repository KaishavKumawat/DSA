#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std ;

int Compress(vector <char> &s){
  int ans = 0 ;
  for(int i = 0 ; i <s.size();){
      int count = 0 ;
      char ch = s[i];
      while(i < s.size() && s[i] == ch ){
        count ++ ;
        i ++ ;
      }
      if(count == 1) s[ans++] = ch ;
      else {
        s[ans++] = ch ;
        string st = to_string(count);
        for(int x : st){
            s[ans++] = x ;
        }
      }
  }
  return ans ;
}
 int main(){
    vector <char> s = {'a','a','a','b','b','b','c','c','d','d'};
   cout<<Compress(s);

   }
