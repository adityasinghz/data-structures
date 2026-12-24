class Solution {
public:
    int bulbSwitch(int n) {
        if (n <= 1) return n;
        int ans = 0;
        long long sum = 0;
        for (long long i = 1; ; i += 2) {
            sum += i;
            ans++;
            if (sum == n) return ans;
            if (sum > n) return ans - 1;
        }
    }
};
