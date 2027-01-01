class Solution {
public:
    void gameOfLife(vector<vector<int>>& nums) {
        int nc;
        int nr;
        int dc;
        int dr;
        for (int i = 0; i < nums.size(); i++) {
            for (int j = 0; j < nums[i].size(); j++) {

                int liveNeighbours = 0;

                for (dr = -1; dr <= 1; dr++) {
                    for (dc = -1; dc <= 1; dc++) {
                        if (dr == 0 && dc == 0)
                            continue;
                        nr = i + dr;
                        nc = j + dc;
                        if ((0 <= nr && nr < nums.size()) &&
                            (0 <= nc && nc < nums[0].size())) {
                            if (nums[nr][nc] % 2 == 1) {
                                liveNeighbours += 1;
                            }
                        }
                    }
                }

                if (nums[i][j] == 0 && liveNeighbours == 3) {
                    nums[i][j] += 2;
                } else if (nums[i][j] == 1 &&
                           (liveNeighbours == 2 || liveNeighbours == 3)) {
                    nums[i][j] += 2;
                }
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            for (int j = 0; j < nums[i].size(); j++) {
                nums[i][j] /= 2;
            }
        }
    }
};