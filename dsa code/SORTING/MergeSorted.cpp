                                   // MERGE TWO SORTED ARRAY WITH RESERVED PLACES


#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
 
   void  print( vector<int> vec){
    cout<<"Vector:";
    for(int i = 0; i < vec.size(); i++){
    cout<<vec[i]<<" ";
   }
   cout<<endl;
   }
           
  void MergeSort(vector <int> &x ,int n , vector <int> &y , int m ){
    int idx = m+n-1;
    int i  = n-1 , j = m-1 ;
            while(i>=0 && j>=0){
                    if(x[i] >= y[j] ) {
                        x[idx] = x[i];
                        i--;
                        idx -- ;
                    }
                    else {
                        x[idx] = y[j];
                        j--;
                        idx -- ;
                    }                                                              ;
   }
   while(j>=0){
    x[idx] = y[j];
                        j--;
                        idx -- ;
   }
 
}
                                    
   int main(){
 vector<int> x = {1,2,3,8,9,0,0,0,0,0} ;
 int n = 5;
 vector<int> y  = {4,5,6,7,10};
 int m = 5; 

 MergeSort(x,n,y,m);
cout<<"After Sorting:";
print(x);

}
