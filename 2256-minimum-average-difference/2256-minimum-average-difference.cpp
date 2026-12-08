class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long mini = LLONG_MAX;
        int ans = 0;
        long long prefsum = 0;
        long long totalsum = 0;

        for(long long i = 0; i<n; i++) totalsum += nums[i];
        for(long long i = 0; i<n; i++){
            prefsum += nums[i];

            long long leftavg = prefsum / (i+1);
            long long rightavg = 0;

            if(n-i-1 != 0) rightavg = (totalsum - prefsum) / (n-i-1);
            if(abs(leftavg - rightavg) < mini){
                mini = abs(leftavg - rightavg);
                ans = i;
            }
            
        }

        return ans;
    }
};