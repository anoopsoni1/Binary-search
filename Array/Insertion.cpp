#include<iostream>
#include<vector>
using namespace std ;

int InsertionSort(vector<int> &arr){
   int n  = arr.size() ;
        
   for(int i = 1 ; i< n ;i++){
      int st = arr[i] ;
       int  prev = i - 1 ;
         while(prev >= 0 && arr[prev] > st ){
            arr[prev + 1] = arr[prev] ;
                   prev-- ;
         }
              arr[prev+1] = st ;
   }
}
int main (){
   vector<int> arr = {1,3,2,5,4,6,9,8,7} ;

       InsertionSort(arr) ;
        int n = arr.size() ;
        for(int i = 0 ; i<n ; i++){
              cout<<arr[i] ;
        }
       return 0 ;
}
