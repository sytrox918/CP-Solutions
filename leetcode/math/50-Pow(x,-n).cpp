class Solution {
public:
    double myPow(double x, int n) {
        long long nn = n;
        long double ans = 1.0;
        long double base = x;

        if (nn < 0) {
            nn = -nn;
        }

        while (nn > 0) {
            if (nn % 2 == 1) {
                ans = ans * base;
                nn = nn - 1;
            }
            else {
                base = base * base;
                nn = nn / 2;
            }
        }

        if (n < 0) {
            return 1.0 / ans;
        }

        return ans;
    }
};