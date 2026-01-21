#include<iostream>
#include<vector>
using namespace std ;

int main (){
  
vector<int> arr = {1,2,3,4,5 ,-2,-9} ;
int n = arr.size() ;

int currsum = 0 ;
int maxsum = INT32_MIN ;

for(int i = 0 ; i<n ; i++) {
    currsum += arr[i] ;
    maxsum = max(currsum ,maxsum) ;
     if(currsum<0){
         currsum = 0 ;
     }
}
  cout << currsum ;

    return 0 ;
}