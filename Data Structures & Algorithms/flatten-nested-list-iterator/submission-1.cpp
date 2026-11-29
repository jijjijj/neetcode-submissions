class NestedIterator {
public:
    using List = vector<NestedInteger>*;

    NestedIterator(vector<NestedInteger>& nestedList) {
        s.push({ &nestedList, 0 });
    }

    int next() {
        skip();

        return (*s.top().first)[s.top().second++].getInteger();
    }

    bool hasNext() {
        skip();

        return !s.empty();
    }

private:
    void skip() {
        if (s.empty()) return;

        while (!s.empty() && (s.top().second >= s.top().first->size() ||
            !(*s.top().first)[s.top().second].isInteger())) {
            if (s.top().second >= s.top().first->size()) {
                s.pop();
                if (!s.empty()) s.top().second++;
            } else {
                s.push({ &(*s.top().first)[s.top().second].getList(), 0 });
            }
        }
    }

    std::stack<std::pair<List, int>> s;
};
