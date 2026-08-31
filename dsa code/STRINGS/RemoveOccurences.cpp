#include<iostream>
#include<algorithm>
#include<string>
using namespace std ;

 string RemoveOccurences(string &s , string &part){
    while(s.length() > 0 && s.find(part) < s.length()){
          s.erase(s.find(part) , part.length()) ;
    }
   return s ;
 }
 int main(){
    string s , part ;
    
    s = {"ramrramamrarammki"};
    part ={"ram"};
   cout<<RemoveOccurences(s,part);
 }