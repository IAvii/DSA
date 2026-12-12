class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int left = 0;

        for (int &num: nums) {
            if (num != 0) {
                nums[left] = num;
                left++;
            }
        } 

        while (left < nums.size()) {
            nums[left] = 0;
            left++;
        }
    }
};