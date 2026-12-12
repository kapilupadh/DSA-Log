#include <iostream>
using namespace std;

class Solution {
private:
    int badVersion;
public:
    Solution(int bad) {
        badVersion = bad;
    }

    
    bool isBadVersion(int version) {
        return version >= badVersion;
    }

    int firstBadVersion(int n) {
        int left = 1;
        int right = n;

        while (left < right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};

int main() {
    int n = 6;
    int bad = 4;

    Solution sol(bad);
    cout << "First bad version: " << sol.firstBadVersion(n) << endl;

    return 0;
}
