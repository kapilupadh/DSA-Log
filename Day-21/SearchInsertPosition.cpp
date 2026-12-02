#include<iostream>
using namespace std ;


class Solution {
    public : 
        int searchInsert(vector<int>&nums, int target){
            int left = 0 ;
            int right = nums.size() - 1 ;
            //sorting the array .
            sort(nums.begin() , nums.end() );

            while(left <= right){
                int mid = left + (right - left )/2 ;

                if(nums[mid] == target){
                    return mid ;
                }else if (nums[mid] > target){
                    right = mid - 1 ;
                }else left = mid + 1 ;
            }

            return left ;
        }
};

int main()
{
    vector<int> arr = {2, 3, 4, 1, 5, 6, 7};

    int target = 6;

    Solution s;

    int result = s.searchInsert(arr, target);

    if (result != -1)
    {
        cout << "Element found at index: " << result << endl;
    }
    else
    {
        cout << "Element not found , it should be at :" << result << endl;
    }

    return 0;
}