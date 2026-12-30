class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        int cd = 0;
        for(auto str : arr){
            if(mp.count(str) == 0){
                mp[str] = ++cd;
            }else{
                mp[str] = INT_MAX;
            }
        }
        int c = 0;
        for(auto str : arr){
            if(mp[str] == INT_MAX) continue;
            if(++c == k) return str; 
        }
        return "";
    }
};