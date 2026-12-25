class Solution {
public:
    int bulbSwitch(int n) {
        if(n<1) return 0;
        if(n < 3) return 1;

        int count = 1;
        for(int i = 2; i<n; i++){
            if(n < i*i){
                return count;
            }
            count = i;
        }

        return -1;
    }
};