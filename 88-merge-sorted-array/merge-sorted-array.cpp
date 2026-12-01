class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> res;

        int p1 = 0, p2 = 0;
        int i = 0;

        while (p1 < m && p2 < n) {
            if (nums1[p1] <= nums2[p2]) {
                res.push_back(nums1[p1]);
                p1++;
            } else {
                res.push_back(nums2[p2]);
                p2++;
            }
            i++;
        }

        while (p1 < m) {
            res.push_back(nums1[p1]);
            p1++;
        }
        
        while (p2<n) {
            res.push_back(nums2[p2]);
            p2++;
        }

        for(int j=0;j<m+n;j++) nums1[j] = res[j];
    }
};