class Solution {
public:
    int arrangeCoins(int n) {
        int temp = n;
        long long count = 0;
        long long num = 0;

        while(num <= n){
            count++;
            num += count;
        }

        if(num > n){
            return count-1;
        }else{
            return n;
        }
    }
};