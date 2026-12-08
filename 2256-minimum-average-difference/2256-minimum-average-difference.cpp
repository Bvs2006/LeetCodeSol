class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n, 0);
        pre[0] = nums[0];
        
        for (int i = 1; i < n; i++) {
            pre[i] = nums[i] + pre[i - 1];
        }

        long long ma = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            long long a = pre[i] / (i + 1);
            long long b;
            
            if (n - i - 1 > 0) {
                b = (pre[n - 1] - pre[i]) / (n - i - 1);
            } else {
                b = 0;
            }

            long long g = abs(a - b);
            
            if (g < ma) {
                ma = g;
                ans = i;
            }
        }
        
        return ans;
    }
};
