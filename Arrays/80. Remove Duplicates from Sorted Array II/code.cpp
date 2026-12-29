#include<bits/stdc++.h>
using namespace std;

vector<int> nums = {1,1,1,2,2,3};

int removeDuplicates(vector<int>& nums) {
        
    if(nums.size() == 1)return 1;
    
    int ptr = 2;
    int scnr = 2;
    
    while(scnr < nums.size()){

        if(nums[ptr-2] == nums[scnr]){
            scnr++;
        }else{
            nums[ptr] = nums[scnr];
            ptr++;
            scnr++;
        }
        

    }

    return ptr;

}



int main(){

    cout << removeDuplicates(nums);
}