#include<bits/stdc++.h>
using namespace std;

vector<int> numbers = {-1,0};
int target = -1;

void twoSum(vector<int>& numbers, int target) {
        
    int low = 0;
    int high = numbers.size()-1;

    while(low<high){

        if(numbers[low] + numbers[high] == target){
            numbers.clear();
            numbers.push_back(low+1);
            numbers.push_back(high+1);
        }

        if(target < numbers[low] + numbers[high]){
            high--;
        }else{
            low++;
        }
    }

    return numbers;

}

int main(){

    twoSum(numbers,target);
}