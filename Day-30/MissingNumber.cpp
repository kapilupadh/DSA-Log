#include<iostream>
#include<vector>
using namespace std;


class Solution {
    public :
        int missingNumber(vector<int>& nums) {
            int n = nums.size();
            int total = (n* (n+1))/2;

            for(auto num : nums){
                total -= num;
            }
            return total ;
        }
};


int main () {
    Solution sol;

    vector<int> nums = {3,0,1};

    sol.missingNumber(nums);

    return 0 ;
}