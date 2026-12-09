class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t res = n;

        res = ((res & 0x0000ffff) << 16) | ((res & 0xffff0000) >> 16);
        res = ((res & 0x00ff00ff) << 8) | ((res & 0xff00ff00) >> 8);
        res = ((res & 0x0f0f0f0f) << 4) | ((res & 0xf0f0f0f0) >> 4);
        res = ((res & 0x33333333) << 2) | ((res & 0xcccccccc) >> 2);
        res = ((res & 0x55555555) << 1) | ((res & 0xaaaaaaaa) >> 1);

        // c = 12 0 1 10 11 100 0101 110 111 1000 1001 1010 1011 1100

        return res;
    }
};
