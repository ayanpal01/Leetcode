class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        if(n==0) return 0;
        
        int point = n-1;
        while(point>=0 && nums[point]==val) point--;
        int i =0;

        while(i<point){
            if(nums[i]==val){
                swap(nums[i],nums[point]);
                while(point>=0 && nums[point]==val) point--;
            }
            i++;
        }

        return point+1;

    }
};