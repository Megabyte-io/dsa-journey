class Solution {
public:
    int beautySum(string s) {
        int wSz = 3;
   int sumBeauty = 0;

   while(wSz <= s.length()){

      int p = 0;

      int f[26] = {0};

      


      while(wSz + p <= s.length()){

         //First Window
         if(p == 0){

            for(int i = 0; i < wSz; i++){
               char ch = s[p+i] - 'a';
               f[ch]++;
            }
         }else{
            char ch = s[p-1]-'a';
            f[ch]--;
            ch = s[p+wSz-1] - 'a';
            f[ch]++;
         }

         

         int maxB = INT_MIN;
         int minB = INT_MAX;

         for(int i = 0; i < 26; i++){
            maxB = max(maxB , f[i]);

            if(f[i] != 0){
             minB = min(minB , f[i]);
            }
         }

         sumBeauty += maxB-minB;

         p++;

      }


      wSz++;
   }

   return sumBeauty;
    }
};