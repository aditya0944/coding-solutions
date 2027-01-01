class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;

        for (int num : nums) {
            if (count == 0) {
                candidate = num;
                count = 1;
            } else if (num == candidate) {
                count++;
            } else {
                count--;
            }
        }

        int freq = 0;
        for (int num : nums) {
            if (num == candidate) {
                freq++;
            }
        }

        return freq > static_cast<int>(nums.size()) / 2 ? candidate : -1;
    }
};
