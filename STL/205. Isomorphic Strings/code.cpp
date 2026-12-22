#include<iostream>
#include<unordered_map>

using namespace std;

string s = "a";
string t = "e";

bool isIsomorphic(string s, string t) {
        
    unordered_map<char,char> mst;
    unordered_map<char,char> mts;

    if(s.length() != t.length())return false;



    for(int i = 0; i < s.length(); i++){

        char sCh = s[i];
        char tCh = t[i];

        if(mst[sCh] == 0){

            if(mts[tCh] == 0){
                mst[sCh] = tCh;
                mts[tCh] = sCh;
            }else return false;


        }else{

            if(mts[tCh] == sCh){
                mst[sCh] = tCh;
            }else return false;
        }

    }
    return true;
}


int main(){

    cout << isIsomorphic(s,t);
}