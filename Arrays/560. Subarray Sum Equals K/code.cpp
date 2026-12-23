class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        int prefixSum = 0, count = 0;
        mpp[0]++;

        for (int i = 0; i < nums.size(); i++) {

            prefixSum += nums[i];
            count += mpp[prefixSum - k];
            mpp[prefixSum]++;
        }

        return count;
    }
};