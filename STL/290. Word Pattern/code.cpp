class Solution {
public:
    bool wordPattern(string pattern, string s) {
        map<char,string> mps;
        map<string, char> msp;


    int stIdx = 0;
    int k =0;
    string st;
    for(int i = 0; i < s.length(); i++){

        if (k >= pattern.length()) return false;
        char p = pattern[k];

        if(i == s.length()-1){
            
            if (k != pattern.length() - 1) return false;

            st = s.substr(stIdx , s.length()-stIdx);
            if(msp[st] != p && msp[st] != 0){
                return false;
            }else{
                if (mps[p] != "") {
                    if (mps[p] != s.substr(stIdx, s.length() - stIdx)) {
                        return false;
                    }
                } else return true;

            }
        }
        
        if(s[i] == ' ' && mps[p] == ""){


            st = s.substr(stIdx , i-stIdx);

            if(msp[st] == 0){
                msp[st] = p;
                mps[p] = s.substr(stIdx , i-stIdx);
                stIdx = i+1;
                k++;
            }else return false;

        }else if(s[i] == ' ' && mps[p] != ""){


            if(mps[p] != s.substr(stIdx , i-stIdx)){
                return false;
            }else{
                k++;
                stIdx = i+1;
            }
            
        }
        
    }


    return true;
    }
};