#include<iostream>

using namespace std;

string s = "poiinter";

string finalString(string s) {

    int st = 0;
    int end = 0;

    for(int i = 0; i < s.length(); i++){

        if(s[i] == 'i'){
            
            st = 0;
            end = i-1;

            //String reversing
            while(st <= end){
                swap(s[st],s[end]);
                st++;
                end--;
            }
            s.erase(i,1);
            i--;
        }
    }

    return s;
}

int main(){

    cout << finalString(s);
}