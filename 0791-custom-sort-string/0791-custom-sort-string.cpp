class Solution {
public:
    string customSortString(string order, string s) {
        int n = s.length();
        int m = order.length();
        string result = "";

        unordered_map<char, int> mp;
        for(int i = 0; i<n; i++){
            mp[s[i]]++;
        }

        for(int i = 0; i < m; i++){
            while(mp[order[i]] > 0){
                result += order[i];
                mp[order[i]]--;
            }
        }

        for(int i = 0; i<n; i++){
            if(mp[s[i]] > 0) {
                result += s[i];
                mp[s[i]]--;
            }
        }
        return result;
    }
};
