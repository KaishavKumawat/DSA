#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
bool isSafe(vector<string>board , int row , int col , int n ){
    // FOR HORIZONTAL
 for(int i = 0 ; i< n ; i++){
    if(board[row][i] == 'Q') return false;
 }
 // FOR VERTICAL
 for(int i = 0 ; i < n ; i++){
    if(board[i][col] == 'Q') return false;
 }
 // FOR LEFT DIAGONAL
 for( int i = row , j = col ; i >= 0 && j >= 0 ; i-- , j--){
    if(board[i][j] == 'Q') return false;
 }
 // FOR RIGHT DIAGONAL
 for( int i = row , j = col ; i >= 0 && j >= 0 ; i-- , j++){
    if(board[i][j] == 'Q') return false;
 }
 return true ;
}
 void nqueens( vector<string> &board , vector<vector<string>> &ans ,  int row,int n  ){
    if(row == n){
        ans.push_back({board});
        return ; 
    }
    //  FOR COLUMNS 
    for(int j = 0 ; j< n ; j++){
        if(isSafe(board,row,j,n)) {
            board[row][j] = 'Q';
            nqueens(board,ans,row+1,n);
            board[row][j] = '_';
        }
    }
}
vector<vector<string>> solvenqueens(int n ) {
       vector<string> board(n , string(n , '_')); 
        vector<vector<string>> ans = {};
        nqueens(board,ans,0,n);
        return ans  ;
    }
int main(){
    int n = 6;
    vector<vector<string>> ans = solvenqueens(n); 
    for(int i =0 ; i < ans.size() ; i++){
        for(int j = 0  ;j < ans[i].size() ; j++){
            cout<<ans[i][j]<<"  ";
            cout<<endl;
        }
        cout<<endl ;
    }
    cout<<ans.size(); 
}