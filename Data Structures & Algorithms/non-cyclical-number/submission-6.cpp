class Solution {
public:
    bool isHappy(int n) {
        int fast = n;
        int slow = n;
        int pow = 1;
        int dist = 0;

        do {
            if (dist == pow) {
                slow = fast;
                dist = 0;
                pow <<= 1;
            }
            ++dist;
            fast = calc(fast);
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
