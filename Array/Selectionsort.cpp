#include<iostream>
#include<vector>
using namespace std ;

void SelectionSort(vector<int> &arr){
      int n = arr.size() ;
     
       for(int i= 0 ; i<n ; i++ ){
           int smallerindex = i ;
        for(int j = i+1 ; j< n ;j++){
             if(arr[j]<arr[smallerindex]){
                    smallerindex  = j ;
                }
          }
            swap(arr[i] ,arr[smallerindex]) ;
       }
}

int main (){
    
    vector<int> arr = {2,1,3,5,6,4,9,8,7} ;
        int n = arr.size() ;
SelectionSort(arr) ;
  
for(int i = 0 ; i<n ; i++ ){
    cout<< arr[i] << "  " ;
}
 
    return 0 ;
}