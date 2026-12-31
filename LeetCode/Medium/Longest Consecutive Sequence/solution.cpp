class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        int ans=1;
        int mlength = 1;

        for (auto ele : nums) {
            s.insert(ele);
        }

        if (s.empty())
            return 0;

        for (auto ele : s) {
            if (!s.count(ele - 1)) {
                mlength = 1;
                while (s.find(ele + 1) != s.end()) {
                    mlength++;
                    ele+=1;
                }
            }
            ans = max(ans, mlength);
        }

        return ans;
    }
};