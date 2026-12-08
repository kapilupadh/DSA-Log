#include <iostream>
using namespace std;

class Solution
{
public:
    int removeElement(vector<int> &nums, int val)
    {
        int k = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] != val)
            {
                nums[k] == nums[i];
                k++;
            }
        }
        return k;
    }
};



int main() {

    Solution str;
    int val = 2;
    vector<int> nums = {2,3,3,2};

    str.removeElement(nums, val);

    


    return 0 ;
}