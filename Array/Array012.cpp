#include<iostream>
#include<vector>
using namespace std ;
int main (){
    
vector<int> arr = {1,1,2,0,2,0,1,0,2,1,1,0,2,0,1,0,2} ;
     int n = arr.size() ;
     int Zeroes = 0 ;
     int ones = 0 ;
     int two = 0 ;
for(int i = 0 ; i<n ; i++){
     if(arr[i]==0){
        Zeroes++ ;
     }
     else if(arr[i]==1){
         ones++ ;
     }
     else{
        two++ ;
     } 
   }
 cout<<Zeroes << "  " << ones << "  " << two ;

    return 0 ;
}