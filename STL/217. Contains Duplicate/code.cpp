class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        map<int, int> mpp;

        for (int i = 0; i < nums.size(); i++) {

            int num = nums[i];

            mpp[num]++;
        }

        for (auto &x : mpp) {

            if (x.second > 1) {
                return true;
            }
        }

        return false;
    }
};