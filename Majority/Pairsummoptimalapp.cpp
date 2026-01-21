#include<iostream>
#include<vector>
#include <algorithm>
using namespace std ; 
 int main (){
     vector<int> nums = {1,2,3,5,4,8,9,7} ;  
     sort(nums.begin(), nums.end());
     vector<int> ans ;
        int target = 15 ; 
    int n = nums.size() ;
   int i = 0; 
   int j = n-1 ;
   while(i<j){
    if((nums[i] + nums[j]) == target){
         ans.push_back(nums[i]) ;
         ans.push_back(nums[j]) ;
           i++;
           j--; 
    }
    else if((nums[i] + nums[j]) >target  ) {
         j-- ;
    }
     else{
         i++ ;
     }
   } 
      int a = ans.size() ;
     for(int k = 0 ; k<a  ; k++ ){
           cout<< ans[k] ;
     }
    return 0 ;
 }