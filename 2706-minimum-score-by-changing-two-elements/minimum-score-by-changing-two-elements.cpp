class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        if(nums.size()<=3) return 0;
        sort(nums.begin(),nums.end());
        int avg=(nums[nums.size()-1]+nums[0])/2;
        int h=nums[nums.size()-1]-nums[2];
        int l=nums[nums.size()-3]-nums[0];
        int m=nums[nums.size()-2]-nums[1];
        return min(h,min(l,m));
    }
};