#include<iostream>
using namespace std ;

int main(){
    int arr[6] = {1,5,3,9,7,8} ;
    int a = arr[0] ;
    for(int i = 0 ; i<=5 ;i++){
        if(a<arr[i]){
             a = arr[i] ;
        }
    }
      cout<<"Largest Element " << a ; 
    return 0 ;
}