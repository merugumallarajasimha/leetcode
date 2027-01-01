class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int o = 0;
        int cm=1;
        int k =1;
        while (cm < n) {
            if (nums[cm]==nums[cm-1]) {
                cm+=1;
            } else {
                nums[o+1]=nums[cm];
                cm+=1;
                o+=1;
                k+=1;
            }
        }
        return k;
    }
};