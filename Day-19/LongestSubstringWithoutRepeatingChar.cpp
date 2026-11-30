#include<iostream>
#include<algorithm>
#include<unordered_set>
using namespace std;




class Solution {
    public : 
        int lengthOfLongestSubstring(string s){
            int left =0 ;
            int right = 0 ;
            int maxLength = 0 ;
            unordered_set<char> str;

            while(right < s.size()){

                while(str.count(s[right]) > 0){
                    str.erase(s[left]);

                    left++;
                }
                str.insert(s[right]);
                right++;

                maxLength = max(maxLength, right - left + 1 );
            }
            return maxLength;
        }
};



int main () {
    //Logic of insertion of data ;

    return 0 ;
}