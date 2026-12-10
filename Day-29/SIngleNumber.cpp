#include<iostream>
#include<vector>
using namespace std;



class Solution {
    public :
        int singleNumber(vector<int>& nums){
            int result = 0 ;

            for(auto num :nums){
                result ^= num;
            }
            return result ;
        }
};


int main () {
    vector<int>nums = {1,2,2,3};

    Solution sq;
    sq.singleNumber(nums);

    return 0;
}