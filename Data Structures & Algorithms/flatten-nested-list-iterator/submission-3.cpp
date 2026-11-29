class NestedIterator {
public:
    NestedIterator(vector<NestedInteger>& nestedList) {
        s.insert(s.end(), nestedList.rbegin(), nestedList.rend());
    }

    int next() {
        const int ans = s.back().getInteger();
        s.pop_back();
        return ans;
    }

    bool hasNext() {
        while (!s.empty()) {
            const auto back = s.back();

            if (back.isInteger()) {
                return true;
            }

            s.pop_back();
            s.insert(s.end(), back.getList().rbegin(), back.getList().rend());
        }

        return false;
    }

    std::vector<NestedInteger> s;
};
