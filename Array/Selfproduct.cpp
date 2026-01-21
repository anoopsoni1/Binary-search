#include<iostream>
#include<vector>
using namespace std ;

int main (){
  
  vector<int>arr  = {1,2,3,4} ;
    int n = arr.size() ;
    vector<int> nums(4,1) ;
   
    for(int i = 0 ; i <n ;i++){
         for(int j = 0 ;j <n ; j++){
            if(i != j){
          nums[i] *= arr[j]  ;
            }
         } 
    }

    for(int i = 0 ; i<4 ; i++){
         cout<< nums[i] << "   ";
    }
    return 0 ;
}