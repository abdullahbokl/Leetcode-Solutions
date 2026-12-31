#include <vector>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // `write` is the next slot for a non-zero value. Scanning left to
        // right and copying each non-zero forward keeps their relative
        // order; everything from `write` on is then filled with zeros.
        size_t write = 0;
        for (size_t read = 0; read < nums.size(); ++read) {
            if (nums[read] != 0) {
                nums[write++] = nums[read];
            }
        }
        while (write < nums.size()) {
            nums[write++] = 0;
        }
    }
};
