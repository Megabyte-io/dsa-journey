#include<bits/stdc++.h>
using namespace std;

vector<string> arr = {"d","b","c","b","c","a"};
int k = 3;


string kthDistinct(vector<string>& arr, int k) {
     
    unordered_map<string,int> mpp;

    for(int i = 0; i < arr.size(); i++){
        mpp[arr[i]]++;
    }

    int count = 0;
    string s;
    for(int j = 0; j < arr.size(); j++){

        int f = mpp[arr[j]];

        if(f == 1){
            count++;
        }

        if(count == k){
            return arr[j];
        }
    }

    return s;

}


int main(){
    cout << kthDistinct(arr,k);
}