class Solution {
public:
    int mirrorDistance(int n) {
        int temp = n;
        int rev = 0;
        while(temp){
            rev = 10*rev + (temp%10);
            temp = temp/10;
        }
        return abs(n-rev);
    }
};