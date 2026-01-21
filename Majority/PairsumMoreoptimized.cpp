// Time complexity 0(n) 
#include<iostream>
#include<vector>
using namespace std ;

vector <int> pairsum(vector<int> arr,int t){
     vector <int> ans ;
     int n = arr.size() ;

int i= 0 , j = n-1  ;
      while(i<j){
        int pairsum = arr[i] + arr[j] ;
        if(pairsum > t) {
            j-- ;
        }
        else if(pairsum < t){
                i++ ;
        } 
        else {
            ans.push_back(i) ;
            ans.push_back(j) ;
            return ans ;
        }
      }
}
int main (){
    vector<int> arr = {2,8, 11,16} ;
      int target = 27 ;
      vector <int> ans = pairsum(arr , target) ;
       cout << ans[0] << ans[1] ;
}