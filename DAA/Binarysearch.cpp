#include<iostream>
#include<vector>

using namespace std ;

int BinarySearch(vector<int> &arr , int target  ){
    int n = arr.size() ;
    int start = 0 ;
    int end = n-1 ;

while(start<=end){
    int mid = (start+end)/2 ;
        if(arr[mid]>target){
            end = mid-1 ;
        }
        else if(arr[mid]<target){
            start = mid+1;
        }
        else{
            return mid ;
          }
}
}
int main (){
  int target = 3 ;
  vector<int> arr = {1,2,3,5,6,8} ;

  int answer = BinarySearch(arr , target) ;
   cout<< answer ; 
    return 0 ;

}