#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>> shifts ={{0,0,0},{1,1,1}};
string s = "dztz";

string shiftingLetters(string s, vector<vector<int>>& shifts) {
      
    int len = s.length();
    vector<int> diff(len,0);

    for(int i =0; i < shifts.size();i++){
        
        int st = shifts[i][0];
        int end = shifts[i][1];
        int dir =0;
        if(shifts[i][2] == 0){
            dir = -1;
        }else dir = 1;

        diff[st] += dir;

        if(end+1 < len){
            diff[end+1] -= dir;
        }
    }

    for(int j = 1; j < len; j++){
        diff[j] = diff[j] + diff[j-1];
    }

    for(int k =0; k < len; k++){
        
        while(diff[k] < 0){
            diff[k] += 26;
        }

        diff[k] %= 26;


        int chX = s[k] + diff[k];

        char ch;

        if(chX > 122){

            ch = 'a'+ chX-123;
        }else ch = chX;


        s[k] = ch;
    }

    return s;

    
}

int main(){

  cout << shiftingLetters(s,shifts);
}