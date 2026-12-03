class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int cur = !flowerbed[0];

        for (int i = 0; i < flowerbed.size(); ++i) {
            if (flowerbed[i]) {
                n -= (cur - 1) / 2;
                cur = 0; 
            } else ++cur;
        }

        n -= cur / 2;
        return n <= 0;
    }
};