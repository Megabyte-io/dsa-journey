#include<iostream>
#include<vector>

using namespace std;

string s = "  a ";

int lengthOfLastWord(string s) {
        
    int lastCharOfLastWord = 0;
    int firstCharOfLastWord = 0;

    for(int i = s.length()-1; i >= 0; i--){

        if(s[i] != ' '){
            lastCharOfLastWord = i;
            break;
        }
    }


    for(int i = 1; i < s.length(); i++){

        if(s[i-1] == ' ' && s[i] != ' '){
            firstCharOfLastWord = i;
        }
    }

    


    return lastCharOfLastWord - firstCharOfLastWord +1;
}

int main(){

    cout << lengthOfLastWord(s);
}