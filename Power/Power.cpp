#include<iostream>
using namespace std ;

void Power(){
 double x ;
 int n ;

 cin>>x ;
 cin>>n ;

 if(n==0) cout<< 1.0 ;
 if(x==0) cout<<0.0 ;
 if(x==1) cout<< 1.0 ;
 if(x==-1 && n%2==0) cout<<1.00 ;
 if(x==-1 && n%2!=0) cout<<-1.00 ;
 long binform = n ;
 if(n<0){
    x = 1/x ;
  binform = -binform ;
 }

 double ans = 1 ;

 while(binform > 0 ){
    if(binform % 2 == 1){
        ans *= x ;
    }
      x *= x ;
      binform /= 2;
 }
cout<< ans ;
}
int main (){
    Power();
    return 0 ;
}