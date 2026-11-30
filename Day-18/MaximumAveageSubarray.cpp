#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;


class Solution {
    public : 
        double findMaxAverage(vector<int>& nums, int k) {
            int left = 0 , right = k- 1 ;
            double sum = 0 , maxSum ;

            for(int i = 0 ; i < k ; i ++){
                sum += nums[i];
            }
            maxSum = sum ;
        
            while(right + 1 < nums.size() ){
                sum = sum - nums[left] + nums[right+1];
                maxSum= max(sum , maxSum);
                left++;
                right++;
            }
            double output = maxSum / k;
            return output ;
        }
};



int main () {
    vector<int> nums ={1 , 12, -5 , -6 , 50 , 3};
    int k = 4 ;

    Solution s ;
    auto val = s.findMaxAverage(nums , k);

    cout<<"Output : "<<val<<endl ;




    return 0 ;
}