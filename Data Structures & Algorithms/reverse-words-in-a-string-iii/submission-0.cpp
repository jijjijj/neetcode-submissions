class Solution {
public:
    string reverseWords(string s) {
        const int n = s.size();

        int i = 0;
        
        while (i < n) {
            const int j = i;

            while (i < n && s[i] != ' ') ++i;

            rev(s, j, i - 1);

            ++i;
        }

        return s;
    }

private:
    void rev(std::string& s, int l, int r) {
        while (l < r) {
            std::swap(s[l++], s[r--]);
        }
    }
};
