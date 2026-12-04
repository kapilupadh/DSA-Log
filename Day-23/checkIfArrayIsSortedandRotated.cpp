#include<iostream>
#include<vector>
using namespace std ;

bool check(vector<int>& nums){
    int count = 0 ;
    int n = nums.size() ;

    for(int i = 0 ; i<n ; i++ ){

        if(nums[i] > nums[(i+1)]){
            count++ ;
        } 

        if(count > 1){
            return false ;
        }
    }
    return true ;
}



int main () {
    vector<int> nums ={3,4,5,6,1,2}; 
    int val = check(nums);

    if(val){
        cout<<"True";
    }else {
        cout<<"False";
    }
    return 0 ;
}
