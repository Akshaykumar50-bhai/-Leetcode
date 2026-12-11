class Solution {
public:
    int lastRemaining(int n) {
     int rem = n;
     int st = 1 , step = 1;
     bool left = true;
     while(rem != 1){
      if(left == true){
        st = st+step;
        step += step;
        left = false;
        rem = rem/2;
      }else{
       if(rem%2 != 0) st = st+step;
        step += step;
       rem = rem/2;
       left = true;

      }

     }
     return st;
        
    }
};