class Solution {
public:
    string rev(string result){
        int left = 0;
        int right = result.length()-1;

        while(left <= right){
            swap(result[left], result[right]);
            left++;
            right--;
        }

        return result;
    }
    string finalString(string s) {
        string result = "";
        int n = s.length();

        for(int i = 0; i<n; i++){
            if(s[i] == 'i'){
                result = rev(result);
            }
            else result += s[i];
        }
        return result;
    }
};