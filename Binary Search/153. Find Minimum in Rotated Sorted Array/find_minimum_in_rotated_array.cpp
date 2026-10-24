class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
    int high = nums.size()-1;
    int minNum = INT_MAX;

    while(low<=high){

        int mid = (low+high)/2;

        //Left part is sorted
        if(nums[low] <= nums[mid]){

            if(minNum > nums[low]){
                minNum = nums[low];
            }

            low = mid+1;

        }else{

            if(minNum >= nums[mid]){
                minNum = nums[mid];
            }
            
            high = mid-1;
        }

    }

    return minNum;
    }
};