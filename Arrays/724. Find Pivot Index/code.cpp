#include<iostream>
#include<vector>
using namespace std;

vector<int> nums={1,7,3,6,5,6};


int pivotIndex(vector<int>& nums) {
        
    int sum = 0;

    for(int i = 0; i < nums.size(); i++){
        sum += nums[i];
    }


    int right = 0;

    

    for(int j = 0; j < nums.size(); j++){

        if(j >0){
            right += nums[j-1];
        }

        sum -= nums[j];


        if(right == sum){
            return j;
        }
    }

    return -1;
}


int main(){

    cout << pivotIndex(nums);
}