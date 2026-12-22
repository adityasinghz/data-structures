class Solution {
public:
    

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
        sort(freq.begin(),freq.end());
        int totalDistinct = freqSize(freq);
        for(int i = 0 ; i  < 26 && totalDistinct > k; i++){
            if(freq[i] > 0){
                ct+=freq[i];
                totalDistinct--;
            }
        }
        return ct;
    }
};