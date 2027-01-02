class Solution {
public:
    int secondHighest(string s) {
        set<int> ans;
        for (auto it : s) {
            if (isdigit(it))
                ans.insert(it - '0');
        }
        return (ans.size() < 2 ? -1 : *++ans.rbegin());
    }
};