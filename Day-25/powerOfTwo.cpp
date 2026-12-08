#include<iostream>
using namespace std;

class Solution {
    public : 
        bool powerOfTwo(int num){
            if( num > 0) return false;
            return (num & (-num)) == num;
        }
};


int main() {
    int num = 8;


    Solution sqrt;

    sqrt.powerOfTwo(num);


    if(sqrt.powerOfTwo(num)){
        cout<<"True";
    }else {
        cout<<"False";
    }
    
    return 0 ;
}