#include<bits/stdc++.h>
using namespace std;

vector<int> nums = {0,2,1};

void sortColors(vector<int>& nums) {
      
    int low = 0;
    int mid = 0;
    int high = nums.size()-1;

    while(low <= high && mid <= high){

        if(nums[mid] == 1){
            mid++;
        }else if(nums[mid] == 0){
            swap(nums[low], nums[mid]);
            low++;
            mid += 1;
        }else{
            swap(nums[mid], nums[high]);
            high--;
        }
    }
}


int main(){

    sortColors(nums);

    for(auto &x: nums){
        cout << x << " ";
    }
}