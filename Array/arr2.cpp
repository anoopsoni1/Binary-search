#include<iostream>
using namespace std ;

int main(){ 
    int a ;
    int count =  0 ;
    int arr[7] = {1,1,2,2,2,3,3} ;
     for(int i = 0 ; i< 7 ; i++){
        if(arr[i] != arr[i+1]){
                count++ ;
                a =  arr[i] ;
                  cout<<a ;
        }
     }
           cout<<count ;
     
}