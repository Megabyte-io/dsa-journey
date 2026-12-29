#include<bits/stdc++.h>
using namespace std;

vector<int> nums = {-4,-3,-1,0,3,10};

vector<int> sortedSquares(vector<int>& nums) {
    
    int len = nums.size()-1;
    vector<int> v(nums.size(),0);
    for(int i = 0; i < nums.size(); i++){

        int sq = nums[i]*nums[i];
        nums[i] = sq;
    }

    int low = 0;
    int high = nums.size()-1;

    while(low <= high){

        if(nums[low] < nums[high]){
            v[len] = nums[high];
            high--;
        }else{
            v[len] = nums[low];
            low++;
        }
        len--;
    }

    return v;
}


int main(){

    sortedSquares(nums);
    
}