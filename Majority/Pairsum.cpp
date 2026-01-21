// Brute Force Method 
// o(n2) time complexity 
#include<iostream>
#include<vector>
using namespace std ;

vector <int> pairsum(vector<int> arr,int t){
     vector <int> ans ;
     int n = arr.size() ;
     for(int i= 0 ;i <n ;i++){
        for(int j = i+1 ; j< n ; j++){
            if(arr[i] +arr[j] == t){
                ans.push_back(i) ;
                ans.push_back(j) ;
                 return ans ;
            }
        }
     }
}
int main (){
    vector<int> arr = {2,8, 11,16} ;
      int target = 27 ;
      vector <int> ans = pairsum(arr , target) ;
       cout << ans[0] << ans[1] ;
}