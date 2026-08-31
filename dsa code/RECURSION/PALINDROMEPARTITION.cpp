#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;

bool ispalin(string s ){
    string s1 = s ;
    reverse(s.begin() , s.end());
    return s1 == s ;
}
 void getallparts( string s, vector<vector<string>> &ans ,   vector<string> partition ){

    if(s.size() == 0 ){
        ans.push_back(partition);
        return ;
    }
    for(int i = 0  ; i<s.size() ; i++){
        string part = s.substr(0 , i+1);
        if(ispalin(part)) {
            partition.push_back(part);
            getallparts(s.substr(i+1 , s.size()) , ans , partition);
            partition.pop_back();
        }
    }
}
vector<vector<string>> PP(string s  ) {
    vector<vector<string>> ans;
    vector<string> partition ;;
    getallparts(s , ans , partition);
    return ans ;
    }
int main(){
    string s  = "aab";
    vector<vector<string>> ans = PP(s); 
    for(int i =0 ; i < ans.size() ; i++){
        for(int j = 0  ;j < ans[i].size() ; j++){
            cout<<ans[i][j]<<"  ";
            
        }
        cout<<endl ;
    }
}