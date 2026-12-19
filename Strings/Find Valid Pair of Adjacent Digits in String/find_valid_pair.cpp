class Solution {
public:
    string findValidPair(string s) {
        int f[9]= {0};

   string vp ;

   for(int i = 0; i < s.length(); i++){
      
      char n = s[i] - '1';
      f[n]++;

   }

   for(int j = 0; j < s.length()-1; j++){

      if(s[j] != s[j+1]){
         int d1 = s[j] - '0';
         int d2 = s[j+1] - '0';

         if(d1 == f[d1-1] && d2 == f[d2-1]){
            vp.push_back(s[j]);
            vp.push_back(s[j+1]);
            return vp;
         }
      }
   }

   return vp;
    }
};