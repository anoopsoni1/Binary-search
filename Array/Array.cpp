#include<iostream>
#include<stdlib.h>
#include<vector>

using namespace std ;

int main (){

    int arr[4] = {1,2,3,4} ;

    vector <int> prr(4, 1) ;
    for(int i = 0 ; i < 4; i++) {
           int a  =  1   ;
     for(int j= 0 ; j<4 ; j++){
        if(i!=j){
         a *= arr[j]  ;
        }
     } 
      prr[i] = a ;
      cout<< prr[i] ;
    }

    
    
     
     
    return 0 ;
}