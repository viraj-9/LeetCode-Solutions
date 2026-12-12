class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int n = jewels.length();
        int m = stones.length();

        unordered_map<char, int> mp;
        for(int i = 0; i<m; i++){
            mp[stones[i]]++;
        }
        
        int count = 0;
        for(int i = 0; i<n; i++){
            count += mp[jewels[i]];
        }

        return count;

    }
};