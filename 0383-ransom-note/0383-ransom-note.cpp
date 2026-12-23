class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n = ransomNote.length(); 
        int m = magazine.length();
        unordered_map<char, int> mp;

        for(int i = 0; i<n; i++){
            mp[ransomNote[i]]++;
        }

        for(int i = 0; i<m; i++){
            mp[magazine[i]]--;
        }

        for(char i = 'a'; i<='z'; i++){
            if(mp[i] > 0) return false;
        }

        return true;
    }
};