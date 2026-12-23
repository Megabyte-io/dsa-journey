#include<iostream>
#include<vector>
using namespace std;

vector<int> nums={0,1,1,1,1,1,0,0,0};

int findMaxLength(vector<int>& nums) { 

    int maxLen = 0;

    for(int i = 0; i < nums.size(); i++){

        int f[2] = {0};

        for(int j = i; j < nums.size(); j++){
            f[nums[j]]++;

            if(f[0] == f[1]){
                maxLen = max(maxLen, j-i+1);
            }
        }

    }

    return maxLen;
}



int main(){

    cout << findMaxLength(nums);
    
}