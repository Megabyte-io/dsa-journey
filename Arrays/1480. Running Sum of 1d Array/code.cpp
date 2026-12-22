class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> rSum = {nums[0]};
    int prefixSum = nums[0];

    for(int i = 1; i < nums.size(); i++){

        prefixSum += nums[i];
        rSum.push_back(prefixSum);
    }

    return rSum;
    }
};