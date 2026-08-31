#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;

 void permutations( string &chars , vector<string> &ans ,  int idx ){
    if( idx == chars.size()){
        ans.push_back(chars);
        return ;
    }       
    for(int i = idx ; i<chars.size() ; i++ ){
        swap(chars[i] , chars[idx]);
        permutations(chars,ans,idx+1);
        swap(chars[i] , chars[idx]);
    }
    
}vector<string> permute(string &chars) {
        vector<string> ans = {};
        permutations(chars,ans,0);
        return ans  ;
    }
int main(){
    string chars = "abc";
    vector<string> ans = permute(chars); 
    for(int i =0 ; i < ans.size() ; i++){
        for(int j = 0  ;j < ans[i].size() ; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl ;
    }
}