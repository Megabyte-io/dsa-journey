#include<bits/stdc++.h>
using namespace std;

string s = "abc";
vector<int> shifts = {3,5,9};


string shift(string s, vector<int>& shifts){

    int len = s.length();


    long long sum = 0;

    for(int i =len-1; i >= 0; i--){
        
        sum += shifts[i];

        int shift = (sum + s[i] - 'a')%26;

        s[i] = 'a' + shift;
    }

    return s;
    
}


int main(){

    cout << shift(s,shifts);
}