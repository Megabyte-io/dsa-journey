#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

vector<int> nums = {4,5,0,-2,-3,1};
int k = 5;

int subarraysDivByK(vector<int>& nums, int k) {
     
    unordered_map<int, int> mpp;
    int prefixSum = 0, count = 0;
    mpp[0]++;

    for (int i = 0; i < nums.size(); i++) {

        prefixSum += nums[i];
        if(prefixSum%k < 0){
            count += mpp[prefixSum%k + k];
            mpp[prefixSum%k + k]++;
        }else{
            count += mpp[prefixSum%k];
            mpp[prefixSum%k]++;
        }
    }

    return count;
}


int main(){

    cout << subarraysDivByK(nums,k);
}