#include<iostream>
#include<stack>

using namespace std;


class Solution {
    public :
        bool isValid(string s){
            stack<char> st;

            for(auto n : s){
                char str = n ;
                if(st.empty() ){
                    st.push(str);
                }
                else if (
                    str == '(' && st.top() == ')' ||
                    str == '{' && st.top() == '}' ||
                    str == '[' && st.top() == ']'
                ){
                    st.pop() ;
                }
                else st.push(str);
            }
            return st.empty();
        }
};


int main () {

    string s = "[{())}]";

    Solution sol;
    if(sol.isValid(s)){
        cout<<"true";
    }else 
        cout<<"false";

    return 0 ;
}

