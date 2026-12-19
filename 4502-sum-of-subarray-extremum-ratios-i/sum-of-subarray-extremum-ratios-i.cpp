class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        for(int i = 0; i < nums.size(); i++){
            double maxEle = INT_MIN;
            double minEle = INT_MAX;
            for(int j = i; j < nums.size(); j++){
               maxEle = max(maxEle, (double)nums[j]);
               minEle = min(minEle, (double)nums[j]);
               ans+=(maxEle/minEle);
            }
        }
        return ans;
    }
};