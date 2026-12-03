class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int i = 0;
        int res = 0;

        while (i < flowerbed.size()) {
            if (flowerbed[i]) {
                ++i;
                continue;
            }

            const int j = i;
            int cnt = 0;
            while (i < flowerbed.size() && !flowerbed[i]) {
                ++cnt;
                ++i;
            }

            res += (cnt - 1) / 2;
            res += (j == 0) || (i == flowerbed.size());
        }

        return n <= res;
    }
};