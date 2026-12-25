#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>> logs = {{1950,1961},{1960,1971},{1970,1981}};

int maximumPopulation(vector<vector<int>>& logs) {
      
    int firstPerson = INT_MAX;
    int lastPerson = INT_MIN;

    for(int l = 0; l < logs.size(); l++){

        if(logs[l][0] < firstPerson){
            firstPerson = logs[l][0];
        }

        if(logs[l][1] > lastPerson){
            lastPerson = logs[l][1];
        }
    }


    int yrs = lastPerson-firstPerson+1;

    vector<int> years(yrs, 0);

    for(int i = 0; i < logs.size(); i++){

        years[logs[i][0]-firstPerson] += 1;

        years[logs[i][1]-firstPerson] -= 1;
    }

    for(int j =1; j < yrs; j++){
        years[j] = years[j] + years[j-1];
    }


    int maxPop = 0;
    int maxPopyear = INT_MAX;

    for(int k = 0; k < yrs; k++){

        if(years[k] > maxPop){
            maxPop = years[k];
            maxPopyear = k;
        }
    }

    return maxPopyear + firstPerson;
}


int main(){

    cout << maximumPopulation(logs);
}