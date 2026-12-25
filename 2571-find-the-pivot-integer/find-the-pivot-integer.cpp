class Solution {
public:
    int pivotInteger(int n) {
        if(n == 1 ) return 1;
        if(n == 2 || n==3 || n==4) return -1;
        
        int x = n * (n+1);
        int sum = x/2;

    for(int i = 5 ; i <= n ; i++){
        int t = (i*(i + 1))/2;
        int pp = (i*(i - 1))/2;
        if(sum - t == pp) return i;

    
    }
    return -1;
    }
};