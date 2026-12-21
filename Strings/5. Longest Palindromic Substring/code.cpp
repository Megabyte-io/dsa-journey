#include<iostream>

using namespace std;

string s = "cbbd";

bool checkPalindrome(int low, int high, string& s){

    while(low <= high){

        if(s[low] == s[high]){
            low++;
            high--;
        }else return false;
    }

    return true;

}

string longestPalindrome(string s) {
       
    string lps = s.substr(0 , 1);


    //Starting of substring
    for(int i = 0; i < s.length(); i++){

        int wSz = 0;

        while(i+wSz < s.length()){


            cout << lps << endl;

            if(checkPalindrome(i ,i+wSz,s) == 1){

                if(wSz+1 > lps.length()){

                    lps = s.substr(i , wSz+1);
                }
            }


            wSz++;

        }
    }


    return lps;
}

int main(){

    cout << longestPalindrome(s);
}