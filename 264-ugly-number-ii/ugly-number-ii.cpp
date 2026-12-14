class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> ans(n);
        ans[0] = 1;
        int i2 = 0, i3 = 0, i5 = 0;
        for (int i = 1; i < n; i++) {
            int a = ans[i2] * 2;
            int b = ans[i3] * 3;
            int c = ans[i5] * 5;
            ans[i] = min({a, b, c});
            if (ans[i] == a)
                i2++;
            if (ans[i] == b)
                i3++;
            if (ans[i] == c)
                i5++;
        }
        return ans[n - 1];
    }
};