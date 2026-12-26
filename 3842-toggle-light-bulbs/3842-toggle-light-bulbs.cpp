class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        unordered_map<int, int> mp;
        int n = bulbs.size();
        for(int i = 0; i<n; i++) mp[bulbs[i]]++;
        unordered_map<int, int> mpc;
        vector<int> result;
        for(int i = 0; i<n; i++){
            mpc[bulbs[i]]++;
            if(mp[bulbs[i]] % 2 != 0 && mpc[bulbs[i]] == 1){
                result.push_back(bulbs[i]);
            }
        }

        return result;
    }
};