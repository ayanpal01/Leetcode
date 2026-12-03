class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int point = 0;
        int i = 0;

        while(i<n){
            int count = 1;
            while( i+1<n && nums[i]==nums[i+1]){
                i++;
                count++;
            }

            if(count>1){
                nums[point] = nums[i];
                point++;
                nums[point] = nums[i];
                point++;
            }
            else{
                nums[point] = nums[i];
                point++;
            }
            i++;
        }

        return point;
    }
};