class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int point = 0;
        int i = 0;

        while(i<n){
            nums[point] = nums[i];
            while(i<n && nums[i]==nums[point]) i++;
            point++;
        }

        return point;
    }
};