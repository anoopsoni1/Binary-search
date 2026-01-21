#include<iostream>
#include<vector>
using namespace std ; 

void BubbleSort(vector<int> &arr){
     int n = arr.size() ;

     for(int i = 0 ; i<n ; i++){
        for(int j = 0 ; j < n-i-1 ; j++){
            if(arr[j]>arr[j+1]) 
         swap(arr[j] , arr[j+1]) ;
        }
     }
}
int main (){ 
   vector<int> arr = {2,4,6,1,9,8,3,7} ;
      BubbleSort(arr) ;
   
   for(int i = 0 ; i<8 ; i++){
          cout<< arr[i] << " ";
   }

    return 0 ;
}