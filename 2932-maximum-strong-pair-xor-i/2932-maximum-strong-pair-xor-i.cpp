class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<n; j++){
                if(abs(nums[i] - nums[j]) <= min(nums[i], nums[j])){
                    int xr = nums[i] ^ nums[j];
                    maxi = max(maxi, xr);
                }
            }
        }

        return maxi;
    }
};