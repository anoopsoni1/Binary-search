#include<iostream>
#include<stdlib.h>
#include<vector>

using namespace std ;
int main (){

    int arr[4] = {1,2,3,4} ;

    vector <int> prr(4, 1) ;
  

    for(int i = 0 ; i < 4; i++) {
        int prefix = arr[i+1] ;
    cout << prefix ;
    }

    return 0 ;
}