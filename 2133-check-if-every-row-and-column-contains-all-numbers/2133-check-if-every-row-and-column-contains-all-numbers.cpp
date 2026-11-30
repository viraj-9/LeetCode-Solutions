class Solution {
public:
    bool checkValid(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        for(int i = 0; i<rows; i++){
            set<int> st;
            for(int j = 0; j<cols; j++){
                st.insert(matrix[i][j]);
            }
            if(st.size() != rows) return false;
        }
        for(int i = 0; i<rows; i++){
            set<int> st;
            for(int j = 0; j<cols; j++){
                st.insert(matrix[j][i]);
            }
            if(st.size() != cols) return false;
        }

        return true;

    }
};