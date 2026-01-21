#include<iostream>
#include<vector>
using namespace std ;

// void SingleElement(vector<int>arr){
//     int n = arr.size();
//     for(int i = 0 ; i<n ; i++){
//             if(arr[i] == arr[i+1]){
//                 i++ ;
//             }
//             else{
//                 cout<< arr[i] ;
//             }
//     }
// }

void SingleElement(vector<int> arr){
   int n = arr.size() ;
    int st = 0 ;
    int end = n-1 ;
    while(st<=end){
          int mid = st + (end-st)/2 ;
          if(arr[mid] !=arr[mid-1] && arr[mid] != arr[mid+1]) cout<< mid ;
           if(mid%2 == 0){
             if(arr[mid-1]==arr[mid]){
                end = mid-1 ;
             } 
             else{
                 st = mid + 1 ;
             }
           }
           else{
            if(arr[mid-1]==arr[mid]){
                 st = mid + 1 ;
            }   
            else{
                end = mid -1 ;
            }
           }
    }
}

      int main (){
   vector<int> arr = {1,1,2,3,3,4,4,5,5} ;
     SingleElement(arr) ;

      return 0 ;
    }