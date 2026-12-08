class Solution {
public:
    double myPow(double x, int num) {
         
        long n = labs(num);
        double pow = 1.0;
        while(n!=0){
            if(n%2 == 1) pow *= x;
            x *= x;
            n = n/2;
        }
        return num < 0? 1.0 /pow : pow;
    }
};