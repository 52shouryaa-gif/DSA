class Solution {
public:
    bool canAliceWin(int n) {
        int cnt = 10;
        int alc = 0;
        while(n>=cnt){
           n = n - cnt;
           cnt--;
           !alc;
        }
        return (cnt%2!=0);
    }
};