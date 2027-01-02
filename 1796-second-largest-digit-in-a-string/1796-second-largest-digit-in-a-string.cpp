class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        char max1 = '0';
        char max2 = '0';
        int refmax = 0;
        for(int i = 0; i<n; i++){
            if(s[i] < 58 && s[i] > 47 && s[i] > max1) max1 = s[i];
        }

        for(int i = 0; i<n; i++){
            if(s[i] < 58 && s[i] > 47 && s[i] < max1 && s[i] > max2){
                max2 = s[i];
            }
        }

        bool check = true;
        for(int i = 0; i<n; i++){
            if(max2 != s[i]) check = false;
            else{
                check = true;
                break;
            }
        }

        if(check == false) return -1;
        if(max1 == '0' && max2 == '0') return -1;
        else return max2 - 48;
    }
};