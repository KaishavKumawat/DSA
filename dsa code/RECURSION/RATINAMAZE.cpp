#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;

 void helper( vector<vector<int>> &maze , vector<string> &ans ,  int row,int col , string path  ){
    int n  = maze.size();
    if(row < 0 || col < 0 || row >= n || col >= n  || maze[row][col] != 1) return  ;  // EDGE CASES
     if(row == n -1 && col == n-1) {
        ans.push_back(path);
        return  ; 
     }
     maze[row][col] = -1 ; // CELL VISITED
    
    helper(maze , ans , row+1 , col , path + "D" ); // DOWN
    helper(maze,ans,row-1 ,col ,path + "U");          // UP
    helper(maze, ans , row , col - 1, path + "L");       // LEFT
   helper(maze, ans , row , col + 1 , path + "R");         // RIGHT

   maze[row][col] = 1 ;     // AGAIN UNVISITED FOR BACKTRACKING
}
vector<string> ratinmaze(vector<vector<int>> &maze ) {
    
    vector<string> ans = {};
    string path = "";
    helper(maze,ans,0,0,path);
    return ans ;
    }
int main(){
    vector<vector<int>> maze = {{1,0,0,0},{1,1,0,0},{1,1,0,0},{0,1,1,1}};
    vector<string> ans = ratinmaze(maze); 
    for(int i =0 ; i < ans.size() ; i++){
        for(int j = 0  ;j < ans[i].size() ; j++){
            cout<<ans[i][j]<<"  ";
            
        }
        cout<<endl ;
    }
    cout<<ans.size(); 
}