class Solution {
public:
    string toLowerCase(string s) {
        int n = s.length();
        string result = "";

        for(int i = 0; i<n; i++){
            if(s[i] >= 'A' && s[i] <= 'Z') result += s[i] + 32;
            else result += s[i];
        }

        return result;
    }
};