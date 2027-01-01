class Solution {
public:
    void rotate(vector<vector<int>>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i+1; j < nums[0].size(); j++) { 
                swap(nums[i][j], nums[j][i]);
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            int st = 0;
            int end = nums[i].size() - 1;

            while (st < end) {
                swap(nums[i][st], nums[i][end]);
                st++;
                end--;
            }
        }
    }
};