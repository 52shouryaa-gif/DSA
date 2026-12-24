class Solution {
public :
    long long  climbStairs(long long  n) {
       if(n == 0 || n == 1) return 1;
       long long  curr = 1;
       long long  prev1 = 1;
        for(long long  i = 2 ; i <= n ;i++){
            long long  temp = curr;
            curr += prev1;
            prev1 = temp;
        }
      return curr ;
    }
};