#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

vector<int> nums = {0,1};

int findMaxLength(vector<int>& nums) {
     
    unordered_map<int, int> mpp;

        int maxLen = 0, prefixSum = 0;
        mpp[0] = -1;

        for (int i = 0; i < nums.size(); i++) {

            prefixSum += nums[i];
            auto it = mpp.find(2 * prefixSum - (i + 1));
            if (it != mpp.end()) {
                maxLen = max(maxLen, i-it->second);
            }

            if (it == mpp.end()) {
                mpp[2 * prefixSum - (i + 1)] = i;
            }
        }

    return maxLen;

}

int main(){

    cout << findMaxLength(nums);
}