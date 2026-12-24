class Solution {
public:
    bool threeFibonacciSum(int n) {
        if (n == 1) return false;
        
        long long  a = 0 , b = 0 , c = 1;
        while(a + b + c < n){
            a = b;
            b = c;
            c = a + b;
        }
        return a+b+c == n;
    }
};