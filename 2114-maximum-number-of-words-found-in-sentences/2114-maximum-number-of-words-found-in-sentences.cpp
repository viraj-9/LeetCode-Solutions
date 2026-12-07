class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int n = sentences.size();
        int maxi = INT_MIN;
        for(int i = 0; i<n; i++){
            int word = 0;
            for(int j = 0; j<sentences[i].length(); j++){
                string ref = sentences[i];
                if(ref[j] == ' ') word++;
            }
            word++;
            maxi = max(word, maxi);
        }

        return maxi;
    }
};