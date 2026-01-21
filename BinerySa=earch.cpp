#include<iostream>
#include<vector>
using namespace std; 

int main (){
      vector<int> arr ;
     arr = {2,6,7,8,9,23,26,29} ;
        int  target = 8 ;

        int n = arr.size() ;
        int i = 0  , j = n-1 ; 
         while(i<=j){
        int mid = (i+j)/2 ;
        if(arr[mid]>target){
            j = mid-1 ;
        }
        else if(arr[mid]<target){
            i = mid+1 ;
        }
        else{
            cout<< mid ;
               break ; 
        }
     }

}