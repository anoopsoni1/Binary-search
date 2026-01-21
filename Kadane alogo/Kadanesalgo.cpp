#include<iostream>
#include<climits>
using namespace std ; 
int main () {
 int arr[5] = {-1,-2,-4,6,-9} ;
 int maxsum = INT_MIN ;
int currsum = 0 ;
 for(int st= 0 ; st<5 ; st++){
       currsum += arr[st] ;
       maxsum = max(currsum , maxsum) ;
       if(currsum < 0) {
          currsum = 0 ;
       } 
 }
  cout<<"Max sum of subarray : " << maxsum ;
    return 0 ; 
}