#include<iostream>
using namespace std ;
int sum(int n , int i){
         if(i==3)  return 1;
       return n*sum(n ,i+1) ;
}
int main (){
   int n ; 
   cin>> n;
 int a  =  sum(n , 0);
     cout<< " " << a ;
}
