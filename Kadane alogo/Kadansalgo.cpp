#include<iostream>
#include<vector>
using namespace std ;
int main (){
  
    vector<int> num = { 1, 2  , 9 , 7 ,-5 , -5} ;
       int n = num.size() ;
      int currsum = 0 ;
      int maxsum = -9999 ;
      for(int i = 0  ; i < n ; i++) { 
          currsum += num[i] ;
         maxsum =  max(currsum ,maxsum) ; 
         if(currsum<0){
              currsum = 0 ;
         }
    }
        cout<< maxsum ;
    return 0 ;
}