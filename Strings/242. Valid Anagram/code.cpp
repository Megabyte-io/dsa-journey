#include<iostream>

using namespace std;

string s = "anagram";
string t = "nagaram";

bool isAnagram(string s, string t) {
       
    int sF[26]= {0};
    int tF[26]= {0};

    for(int i = 0; i < s.length(); i++){

        char ch = s[i]-'a';
        sF[ch]++;
    }

    for(int j = 0; j < t.length(); j++){

        char ch = t[j]-'a';
        tF[ch]++;
    }

    for(int k = 0; k < 26; k++){

        if(sF[k] != tF[k])return false;
    }

    return true;

}

int main(){

    cout << isAnagram(s,t);
}