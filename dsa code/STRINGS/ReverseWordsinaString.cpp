#include<iostream>
#include<algorithm>
#include<string>
using namespace std ;

 string ReverseWords(string &s){
    reverse(s.begin() , s.end());
    string ans ="";
    for (int i =0 ;i<s.length() ;i++){
        string word = "";
        while( i < s.length() && s[i] != ' '){
            word += s[i];
            i++;
        }
        reverse(word.begin() ,word.end());
        if(word.length() > 0) ans += " " + word ;
    }
    return ans.substr(1);
 }

 int main(){
    string s ;
    s = {"Gwalior is Gawaar"};
    cout<<s<<endl;
    cout<<ReverseWords(s);
 }