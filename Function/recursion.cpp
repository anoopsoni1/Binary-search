#include<iostream>
using namespace std ;
void hello(int n , int i){
      if(n<i) return ;
       hello(n , i+1) ;
       cout<<""<< i ;
}
int main (){
    int n ;
    cin>>n ;
    hello(n , 1);
}
