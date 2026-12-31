class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int st = 0;
        int end = nums.size() - 1;
        vector<int> vec;

        if (nums.size() == 0)
            return {-1, -1};

        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (nums[mid] == target) {
                int first = mid;
                int last = mid;

                // 1. Binary search left half for the FIRST occurrence
                int l = st, r = mid - 1;
                while (l <= r) {
                    int m = l + (r - l) / 2;
                    if (nums[m] == target) {
                        first = m;
                        r = m - 1; // keep looking left
                    } else {
                        l = m + 1; // check closer to orginal target
                    }
                }

                // 2. Binary search right half for the LAST occurrence
                l = mid + 1;
                r = end;
                while (l <= r) {
                    int m = l + (r - l) / 2;
                    if (nums[m] == target) {
                        last = m;
                        l = m + 1; // keep looking right
                    } else {
                        r = m - 1; // check closer to orginal target
                    }
                }

                return {first,last};

            }

            else if (nums[mid] > target) {
                end = mid - 1;
            } else
                st = mid + 1;
        }
        vec.insert(vec.end(), {-1, -1});
        return vec;
    }
};