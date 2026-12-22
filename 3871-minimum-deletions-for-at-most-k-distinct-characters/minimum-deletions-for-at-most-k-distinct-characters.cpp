class Solution {
public:
    int minEle(vector<int>&freq){
       int mini = INT_MAX;
       int c =0;
       for(int i = 0; i < 26; i++){
          if( freq[i] == 0 ) continue;
          if(mini > freq[i]){
             mini = freq[i];
             c = i;
          }
       }
       freq[c] = 0;
       return mini;
    }

    int freqSize(vector<int>&freq){
        int totalDistinct = 0;
        for(auto c : freq){
            if(c > 0) totalDistinct++;
        }
        return totalDistinct;
    }
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int ct = 0;
        for(auto c : s) freq[c - 'a']++;
        int totalDistinct = freqSize(freq);
        while(totalDistinct > k){
            int mini = minEle(freq);
            ct+=mini;
            totalDistinct = freqSize(freq);
        }
        return ct;
    }
};