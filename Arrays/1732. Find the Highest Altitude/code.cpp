#include<iostream>
#include<vector>

using namespace std;

vector<int> gain = {-4,-3,-2,-1,4,3,2};

int largestAltitude(vector<int>& gain) {
       
    int nxtAlt = 0;
    int maxAlt = INT_MIN;

    for(int i = 0; i < gain.size(); i++){

        maxAlt = max(maxAlt , nxtAlt);
        nxtAlt += gain[i];
    }

    maxAlt = max(maxAlt , nxtAlt);
    
    return maxAlt;
}

int main(){

    cout << largestAltitude(gain);
}