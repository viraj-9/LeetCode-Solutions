class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string result = "";
        int m = strs.size()-1;
        int n = strs[strs.size() - 1].size();
        for(int i = 0; i<strs[0].size(); i++){
            if(strs[m][i] == strs[0][i]) result += strs[m][i];
            else break;
        }

        return result;
    }
};