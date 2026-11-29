class NestedIterator {
public:
    NestedIterator(vector<NestedInteger>& nestedList) {
        begins.push(nestedList.begin());
        ends.push(nestedList.end());
    }

    int next() {
        const int ans = begins.top()->getInteger();
        ++begins.top();
        return ans;
    }

    bool hasNext() {
        while (!begins.empty()) {
            const auto begin = begins.top();
            const auto end = ends.top();

            if (begin == end) {
                begins.pop();
                ends.pop();
                if (!begins.empty())
                    ++begins.top();
            } else if (begin->isInteger()) {
                return true;
            } else {
                begins.push(begin->getList().begin());
                ends.push(begin->getList().end());
            }
        }

        return !begins.empty();
    }

    std::stack<std::vector<NestedInteger>::iterator> begins, ends;
};
