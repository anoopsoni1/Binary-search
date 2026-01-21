#include<iostream>
using namespace std ;

int main (){

int arr[5] = {1,2,3,4,5} ;

int maxsum = INT32_MIN ;

for(int st = 0 ; st<5 ;st++){
    int currsum = 0 ;
    for(int end = st ; end<5 ;end++){
        currsum += arr[end] ;
        maxsum = max(currsum ,maxsum) ;
    }
 }
  cout << "Max subarray sum : " << maxsum << endl ;
    return 0 ;
}