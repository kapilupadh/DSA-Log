#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] > nums[right]) {
                left = mid + 1;
            } else if (nums[mid] < nums[right]) {
                right = mid;
            }
        }
        return nums[right];
    }
};

int main() {
    Solution sol;
    vector<int> nums = {6, 7, 8, 0, 1, 2, 3, 4, 5};

    cout << "Input Array: [";
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << (i < nums.size() - 1 ? ", " : "");
    }
    cout << "]" << endl;

    int minVal = sol.findMin(nums);
    cout << "Minimum Element: " << minVal << endl;

    return 0;
}
