#include <iostream>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        if (n == 0) return 1.0;
        if (x == 0) return 0.0;
        if (x == 1) return 1.0;

        long binForm = n;
        if (n < 0) {
            x = 1 / x;
            binForm = -binForm;
        }

        double ans = 1.0;
        while (binForm > 0) {
            if (binForm % 2 == 1) {
                ans *= x;
            }
            x *= x;
            binForm /= 2;
        }
        return ans;
    }
};

int main() {
    Solution sol;

    // Test cases
    double x1 = 2.0;
    int n1 = 10;
    cout << x1 << "^" << n1 << " = " << sol.myPow(x1, n1) << endl;

    double x2 = 2.1;
    int n2 = 3;
    cout << x2 << "^" << n2 << " = " << sol.myPow(x2, n2) << endl;

    double x3 = 2.0;
    int n3 = -2;
    cout << x3 << "^" << n3 << " = " << sol.myPow(x3, n3) << endl;

    return 0;
}
