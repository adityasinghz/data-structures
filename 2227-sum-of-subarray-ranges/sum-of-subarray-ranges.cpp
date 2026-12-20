class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;

        for(int i = 0; i < nums.size(); i++){
            long long maxEle = INT_MIN;
            long long minEle = INT_MAX;
            for(int j = i; j < nums.size(); j++){
               maxEle = max(maxEle, (long long)nums[j]);
               minEle = min(minEle, (long long)nums[j]);
               ans+=(maxEle - minEle);
            }
        }
        return ans;
    }
};