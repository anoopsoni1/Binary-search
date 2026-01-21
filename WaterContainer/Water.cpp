#include<iostream>
using namespace std ; 

int main (){
  int arr[9] = {1,8,6,2,5,4,8,3,7} ;

     int a = 0 ; 
     int area = 1 ;

  for(int i = 0 ; i<9 ; i++ ){
    for(int j = i+1 ; j<9 ; j++){
        int b =  j -  i ;  
         int h = min(arr[i] ,arr[j]) ;
         area = b * h ;
          a  = max(area , a) ;  
    }   
  }
        cout<< a ;
    return 0 ; 

}
