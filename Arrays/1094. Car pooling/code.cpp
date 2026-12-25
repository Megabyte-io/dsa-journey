#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>> trips = {{9,0,1},{3,3,7}};
int capacity = 5;

bool carPooling(vector<vector<int>>& trips, int capacity) {
        
    
    int Ipick = INT_MAX;
    int LDrop = INT_MIN;

    for(int j = 0; j < trips.size(); j++){

        if(trips[j][1] < Ipick){
            Ipick = trips[j][1];
        }

        if(trips[j][2] > LDrop){
            LDrop = trips[j][2];
        }
    }

    vector<int> diff(LDrop-Ipick+1,0);

    for(int i =0; i < trips.size(); i++){

        
        int numPassengers = trips[i][0];
        int from = trips[i][1]-Ipick;
        int to = trips[i][2]-Ipick;

        diff[from] += numPassengers;
        diff[to] -= numPassengers;
        
    }

    if(diff[0] > capacity)return false;
    for(int k = 1; k < LDrop-Ipick+1; k++){

        diff[k] += diff[k-1];

        if(diff[k] > capacity){
            return false;
        }
    }

    return true;
    
}

int main(){

    cout << carPooling(trips,capacity);
}