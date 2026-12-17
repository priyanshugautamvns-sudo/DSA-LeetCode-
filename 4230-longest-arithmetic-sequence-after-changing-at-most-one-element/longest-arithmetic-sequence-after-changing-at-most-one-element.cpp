class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        if(nums.size()<=3) return nums.size();
        int res=3;
        int len=2;
        int n=nums.size();
        for(int i=2;i<nums.size();i++)
        {
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2])
            {
                len++;
            }
            else len=2;
            res=max(res,min(n,len+1));
        }
        for(int i=1;i+1<nums.size();i++)
        {
            int g=nums[i+1]-nums[i-1];
            if(g%2!=0) continue;
            int cd=g/2;
            if(nums[i]==nums[i-1]+cd) continue;
            int l=1;
            int r=1;
            for(int j=i-1;j-1>=0 && nums[j]-nums[j-1]==cd;j--)
            {
                l++;
            }
            for(int k=i+1;k+1<nums.size() && nums[k+1]-nums[k]==cd;k++)
            {
                r++;
            }
            res=max(res,l+r+1);
        }
        return res;
    }
};
// 2  4  6  12  14  16
// 1  2  3  5   6   7 