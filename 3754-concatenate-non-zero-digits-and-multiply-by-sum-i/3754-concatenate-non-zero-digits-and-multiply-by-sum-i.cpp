class Solution {
public:
    long long sumAndMultiply(int n) {
        int digits[10];
        int cnt = 0;
        int sum = 0;
        
        int temp = n;
        while (temp > 0) {
            int d = temp % 10;
            if (d != 0) {
                digits[cnt++] = d;
                sum += d;
            }
            temp /= 10;
        }
        
        long long x = 0;
        for (int i = cnt - 1; i >= 0; i--) {
            x = x * 10 + digits[i];
        }
        return x*(long long) sum;
    }
};