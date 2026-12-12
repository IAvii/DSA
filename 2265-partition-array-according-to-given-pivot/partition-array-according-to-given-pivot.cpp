class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> arr(nums.size(), 0);
        int left = 0, right = nums.size() -1;

        for (int i=0, j = nums.size() -1; i<nums.size(); i++, j--) {
            if (nums[i] < pivot) {
                arr[left] = nums[i];
                left++;
            }
            if (nums[j] > pivot) {
                arr[right] = nums[j];
                right--;
            }
        }

        while (left <= right) {
            arr[left] = pivot;
            left++;
        }

        return arr;
        
    }
};