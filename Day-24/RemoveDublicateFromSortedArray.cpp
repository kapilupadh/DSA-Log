#include<iostream>
using namespace std ;



class Solution {
    public :
        int RemoveDublicate(vector<int>& nums){
            int slow = 0 ;

            for(int fast = 1 ; fast<nums.size() ; fast++ ) {
                if(nums[slow] != nums[fast]){
                    slow++;
                }
                nums[slow ] = nums[fast];
            }
            return slow + 1;
        }
};



int main () {
    Solution s ;
    vector<int> nums={1,1,2,3,4,5};


    s.RemoveDublicate(nums);
}