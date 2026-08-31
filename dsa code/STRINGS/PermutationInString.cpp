#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std ;
 bool isfreqsame ( int freq1[] ,  int freq2[]){
    for(int i = 0 ;i <26 ; i++){
        if(freq1[i] != freq2[i] ) return false;
    }
    return true ;
 }
bool CheckInclusion(string &s1 , string &s2){
    if (s1.size() > s2.size()) return false;
     int freq[26] ;
     for(int i =0 ; i < s1.length() ; i++){
        freq[s1[i] - 'a'] ++ ;
    }
   int windsize = s1.length();
   for(int i = 0 ;i<s2.length() ; i++){
    int windidx = 0 , idx = i;
    int windfreq[26];
    while(windidx < windsize && idx < s2.length()){
          windfreq[s2[idx] - 'a'] ++ ;
          windidx ++ , idx ++ ;
    }
    if (isfreqsame(freq , windfreq)) return true ;
   }
    return false;
 }
 int main(){
    string s1 , s2 ;
    
    s1 = {"dac"};
    s2 ={"absdgsbda"};
   cout<<CheckInclusion(s1,s2);
 }