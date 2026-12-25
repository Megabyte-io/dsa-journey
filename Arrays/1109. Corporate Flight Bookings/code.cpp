#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>> bookings = {{1,2,10},{2,3,20},{2,5,25}};
int n = 5;

void corpFlightBookings(vector<vector<int>>& bookings, int n) {
        
    vector<int> diff(n,0);

    for(int i = 0; i < bookings.size(); i++){
        
        int stF = bookings[i][0]-1;
        int endF = bookings[i][1];
        int seats = bookings[i][2];

        diff[stF] += seats;
        if(endF < n){
            diff[endF] -= seats;
        }
    }

    for(int j = 1; j < n; j++){

        diff[j] = diff[j] + diff[j-1];
    }

    for(auto x: diff){
        cout << x << " ";
    }
}

int main(){
    corpFlightBookings(bookings,n);
}