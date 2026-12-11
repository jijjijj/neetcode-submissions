class Solution {
public:
    bool isHappy(int n) {
        int fast = n;
        int slow = n;

        do {
            fast = calc(calc(fast));
            slow = calc(slow);
        } while (fast != slow);

        return fast == 1;
    }

private:
    int calc(int n) {
        int res = 0;

        while (n) {
            res += (n % 10) * (n % 10);
            n /= 10;
        }

        return res;
    }
};
