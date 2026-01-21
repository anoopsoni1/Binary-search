#include <bits/stdc++.h>
#include<vector>
using namespace std ;

int main (){
vector<int> nums = {1,5,5,1,5,1,5,5} ;
  sort(nums.begin() , nums.end());
    int n = nums.size() ;

int freq = 1 ;
int ans = nums[0] ;
for(int i = 1 ; i<n ; i++){
    if(nums[i]==nums[i-1]){
        freq++ ;
    }else{
        freq = 1 ;
        ans = nums[i] ;
    }
    if(freq>n/2){
     cout<< ans ;
    }
}
    return 0 ;
}